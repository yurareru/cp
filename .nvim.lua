vim.lsp.config("clangd", { cmd = { "clangd", "--clang-tidy", "--header-insertion=never" } })

local root = vim.fs.dirname(debug.getinfo(1, "S").source:sub(2))
require "luasnip.loaders.from_lua".load { paths = root .. "/Tools/snippets" }

local function gpp(args)
    return function()
        vim.cmd "update"
        vim.cmd(("botright 12split | terminal gpp %s %s"):format(vim.fn.shellescape(vim.fn.expand "%"), args or ""))
        vim.cmd "startinsert"
    end
end

local set = vim.keymap.set
set("n", "<leader>cr", gpp(), { desc = "gpp: build + test" })
set("n", "<leader>cb", gpp "-b", { desc = "gpp: force rebuild" })
set("n", "<leader>ci", gpp "-r", { desc = "gpp: run interactive" })
set("n", "<leader>ca", gpp "-a", { desc = "gpp: add sample" })
set("n", "<leader>cl", gpp "-l", { desc = "gpp: list samples" })

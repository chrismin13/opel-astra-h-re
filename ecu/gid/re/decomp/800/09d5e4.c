// FUN_ram_0009d5e4 @ ram:0009d5e4  (240 bytes)

void FUN_ram_0009d5e4(int param_1)

{
  FUN_ram_0008b59a(param_1 + 0xd0,0,0);
  FUN_ram_0008b59a(param_1 + 0x1e0,0,0);
  FUN_ram_0008b59a(param_1 + 0x2f0,0,0);
  FUN_ram_0008b59a(param_1 + 0x400,0,0);
  FUN_ram_0008b59a(param_1 + 0x510,0,0);
  FUN_ram_0008b59a(param_1 + 0x620,0,0);
  FUN_ram_0008baa0(param_1 + 0xd0,1,10);
  FUN_ram_0008baa0(param_1 + 0x1e0,1,10);
  FUN_ram_0008baa0(param_1 + 0x2f0,1,10);
  FUN_ram_0008baa0(param_1 + 0x400,1,10);
  FUN_ram_0008baa0(param_1 + 0x510,1,10);
  FUN_ram_0008baa0(param_1 + 0x620,1,10);
  FUN_ram_0008b696(param_1 + 0xd0,0x12);
  FUN_ram_0008b696(param_1 + 0x1e0,0x13);
  FUN_ram_0008b696(param_1 + 0x2f0,0x14);
  FUN_ram_0008b696(param_1 + 0x400,0x15);
  FUN_ram_0008b696(param_1 + 0x510,0x16);
  FUN_ram_0008b696(param_1 + 0x620,0x17);
  return;
}


/* ---- disassembly ----
ram:0009d5e4  add -0x8,sp
ram:0009d5e6  st.w lp,0x4[sp]
ram:0009d5ea  st.w r29,0x0[sp]
ram:0009d5ee  mov r6,r29
ram:0009d5f0  movea 0xd0,r29,r6
ram:0009d5f4  mov 0x0,r7
ram:0009d5f6  mov 0x0,r8
ram:0009d5f8  jarl 0x0008b59a,lp
ram:0009d5fc  movea 0x1e0,r29,r6
ram:0009d600  mov 0x0,r7
ram:0009d602  mov 0x0,r8
ram:0009d604  jarl 0x0008b59a,lp
ram:0009d608  movea 0x2f0,r29,r6
ram:0009d60c  mov 0x0,r7
ram:0009d60e  mov 0x0,r8
ram:0009d610  jarl 0x0008b59a,lp
ram:0009d614  movea 0x400,r29,r6
ram:0009d618  mov 0x0,r7
ram:0009d61a  mov 0x0,r8
ram:0009d61c  jarl 0x0008b59a,lp
ram:0009d620  movea 0x510,r29,r6
ram:0009d624  mov 0x0,r7
ram:0009d626  mov 0x0,r8
ram:0009d628  jarl 0x0008b59a,lp
ram:0009d62c  movea 0x620,r29,r6
ram:0009d630  mov 0x0,r7
ram:0009d632  mov 0x0,r8
ram:0009d634  jarl 0x0008b59a,lp
ram:0009d638  movea 0xd0,r29,r6
ram:0009d63c  mov 0x1,r7
ram:0009d63e  mov 0xa,r8
ram:0009d640  jarl 0x0008baa0,lp
ram:0009d644  movea 0x1e0,r29,r6
ram:0009d648  mov 0x1,r7
ram:0009d64a  mov 0xa,r8
ram:0009d64c  jarl 0x0008baa0,lp
ram:0009d650  movea 0x2f0,r29,r6
ram:0009d654  mov 0x1,r7
ram:0009d656  mov 0xa,r8
ram:0009d658  jarl 0x0008baa0,lp
ram:0009d65c  movea 0x400,r29,r6
ram:0009d660  mov 0x1,r7
ram:0009d662  mov 0xa,r8
ram:0009d664  jarl 0x0008baa0,lp
ram:0009d668  movea 0x510,r29,r6
ram:0009d66c  mov 0x1,r7
ram:0009d66e  mov 0xa,r8
ram:0009d670  jarl 0x0008baa0,lp
ram:0009d674  movea 0x620,r29,r6
ram:0009d678  mov 0x1,r7
ram:0009d67a  mov 0xa,r8
ram:0009d67c  jarl 0x0008baa0,lp
ram:0009d680  movea 0xd0,r29,r6
ram:0009d684  movea 0x12,r0,r7
ram:0009d688  jarl 0x0008b696,lp
ram:0009d68c  movea 0x1e0,r29,r6
ram:0009d690  movea 0x13,r0,r7
ram:0009d694  jarl 0x0008b696,lp
ram:0009d698  movea 0x2f0,r29,r6
ram:0009d69c  movea 0x14,r0,r7
ram:0009d6a0  jarl 0x0008b696,lp
ram:0009d6a4  movea 0x400,r29,r6
ram:0009d6a8  movea 0x15,r0,r7
ram:0009d6ac  jarl 0x0008b696,lp
ram:0009d6b0  movea 0x510,r29,r6
ram:0009d6b4  movea 0x16,r0,r7
ram:0009d6b8  jarl 0x0008b696,lp
ram:0009d6bc  movea 0x620,r29,r6
ram:0009d6c0  movea 0x17,r0,r7
ram:0009d6c4  jarl 0x0008b696,lp
ram:0009d6c8  ld.w 0x4[sp],lp
ram:0009d6cc  ld.w 0x0[sp],r29
ram:0009d6d0  add 0x8,sp
ram:0009d6d2  jmp [lp]
*/

// FUN_ram_0009d2d8 @ ram:0009d2d8  (252 bytes)

void FUN_ram_0009d2d8(int param_1)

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
  FUN_ram_0008b94c(param_1 + 0xd0,"Fader, Balance");
  FUN_ram_0008b94c(param_1 + 0x1e0,"Sound");
  FUN_ram_0008b94c(param_1 + 0x2f0,"TA, SDVC");
  FUN_ram_0008b94c(param_1 + 0x400,"External In Volume");
  FUN_ram_0008b94c(param_1 + 0x510,"On Volume");
  FUN_ram_0008b94c(param_1 + 0x620,&DAT_ram_000da034);
  return;
}


/* ---- disassembly ----
ram:0009d2d8  add -0x8,sp
ram:0009d2da  st.w lp,0x4[sp]
ram:0009d2de  st.w r29,0x0[sp]
ram:0009d2e2  mov r6,r29
ram:0009d2e4  movea 0xd0,r29,r6
ram:0009d2e8  mov 0x0,r7
ram:0009d2ea  mov 0x0,r8
ram:0009d2ec  jarl 0x0008b59a,lp
ram:0009d2f0  movea 0x1e0,r29,r6
ram:0009d2f4  mov 0x0,r7
ram:0009d2f6  mov 0x0,r8
ram:0009d2f8  jarl 0x0008b59a,lp
ram:0009d2fc  movea 0x2f0,r29,r6
ram:0009d300  mov 0x0,r7
ram:0009d302  mov 0x0,r8
ram:0009d304  jarl 0x0008b59a,lp
ram:0009d308  movea 0x400,r29,r6
ram:0009d30c  mov 0x0,r7
ram:0009d30e  mov 0x0,r8
ram:0009d310  jarl 0x0008b59a,lp
ram:0009d314  movea 0x510,r29,r6
ram:0009d318  mov 0x0,r7
ram:0009d31a  mov 0x0,r8
ram:0009d31c  jarl 0x0008b59a,lp
ram:0009d320  movea 0x620,r29,r6
ram:0009d324  mov 0x0,r7
ram:0009d326  mov 0x0,r8
ram:0009d328  jarl 0x0008b59a,lp
ram:0009d32c  movea 0xd0,r29,r6
ram:0009d330  mov 0x1,r7
ram:0009d332  mov 0xa,r8
ram:0009d334  jarl 0x0008baa0,lp
ram:0009d338  movea 0x1e0,r29,r6
ram:0009d33c  mov 0x1,r7
ram:0009d33e  mov 0xa,r8
ram:0009d340  jarl 0x0008baa0,lp
ram:0009d344  movea 0x2f0,r29,r6
ram:0009d348  mov 0x1,r7
ram:0009d34a  mov 0xa,r8
ram:0009d34c  jarl 0x0008baa0,lp
ram:0009d350  movea 0x400,r29,r6
ram:0009d354  mov 0x1,r7
ram:0009d356  mov 0xa,r8
ram:0009d358  jarl 0x0008baa0,lp
ram:0009d35c  movea 0x510,r29,r6
ram:0009d360  mov 0x1,r7
ram:0009d362  mov 0xa,r8
ram:0009d364  jarl 0x0008baa0,lp
ram:0009d368  movea 0x620,r29,r6
ram:0009d36c  mov 0x1,r7
ram:0009d36e  mov 0xa,r8
ram:0009d370  jarl 0x0008baa0,lp
ram:0009d374  movea 0xd0,r29,r6
ram:0009d378  mov 0xda04c,r7
ram:0009d37e  jarl 0x0008b94c,lp
ram:0009d382  movea 0x1e0,r29,r6
ram:0009d386  mov 0xda038,r7
ram:0009d38c  jarl 0x0008b94c,lp
ram:0009d390  movea 0x2f0,r29,r6
ram:0009d394  mov 0xda05c,r7
ram:0009d39a  jarl 0x0008b94c,lp
ram:0009d39e  movea 0x400,r29,r6
ram:0009d3a2  mov 0xda068,r7
ram:0009d3a8  jarl 0x0008b94c,lp
ram:0009d3ac  movea 0x510,r29,r6
ram:0009d3b0  mov 0xda040,r7
ram:0009d3b6  jarl 0x0008b94c,lp
ram:0009d3ba  movea 0x620,r29,r6
ram:0009d3be  mov 0xda034,r7
ram:0009d3c4  jarl 0x0008b94c,lp
ram:0009d3c8  ld.w 0x4[sp],lp
ram:0009d3cc  ld.w 0x0[sp],r29
ram:0009d3d0  add 0x8,sp
ram:0009d3d2  jmp [lp]
*/

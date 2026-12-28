// FUN_ram_0009e246 @ ram:0009e246  (360 bytes)

void FUN_ram_0009e246(int param_1)

{
  *(undefined1 *)(param_1 + 0x94) = 1;
  FUN_ram_0008bda4(param_1 + 0x90,0);
  FUN_ram_0008bf1e(param_1 + 0x90,0x21,0);
  *(undefined1 *)(param_1 + 0xa4) = 2;
  FUN_ram_0008bda4(param_1 + 0xa0,0);
  FUN_ram_0008befc(param_1 + 0xa0,0xd,1);
  *(undefined1 *)(param_1 + 0xb4) = 3;
  FUN_ram_0008bda4(param_1 + 0xb0,0);
  FUN_ram_0008befc(param_1 + 0xb0,4,0x22);
  *(undefined1 *)(param_1 + 0xc4) = 4;
  FUN_ram_0008bda4(param_1 + 0xc0,0);
  FUN_ram_0008befc(param_1 + 0xc0,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd4) = 5;
  FUN_ram_0008bda4(param_1 + 0xd0,0);
  *(undefined1 *)(param_1 + 0x1e4) = 6;
  FUN_ram_0008bda4(param_1 + 0x1e0,0);
  *(undefined1 *)(param_1 + 0x2f4) = 7;
  FUN_ram_0008bda4(param_1 + 0x2f0,0);
  *(undefined1 *)(param_1 + 0x404) = 8;
  FUN_ram_0008bda4(param_1 + 0x400,0);
  *(undefined1 *)(param_1 + 0x514) = 9;
  FUN_ram_0008bda4(param_1 + 0x510,0);
  *(undefined1 *)(param_1 + 0x624) = 10;
  FUN_ram_0008bda4(param_1 + 0x620,0);
  FUN_ram_0009e3ae(param_1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  FUN_ram_0008f2a2(param_1,0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x90);
  FUN_ram_0008f0a6(param_1,param_1 + 0xa0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xb0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xc0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xd0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x1e0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2f0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x400);
  FUN_ram_0008f0a6(param_1,param_1 + 0x510);
  FUN_ram_0008f0a6(param_1,param_1 + 0x620);
  return;
}


/* ---- disassembly ----
ram:0009e246  add -0x8,sp
ram:0009e248  st.w lp,0x4[sp]
ram:0009e24c  st.w r29,0x0[sp]
ram:0009e250  mov r6,r29
ram:0009e252  mov 0x1,r17
ram:0009e254  st.b r17,0x94[r29]
ram:0009e258  movea 0x90,r29,r6
ram:0009e25c  mov 0x0,r7
ram:0009e25e  jarl 0x0008bda4,lp
ram:0009e262  movea 0x90,r29,r6
ram:0009e266  movea 0x21,r0,r7
ram:0009e26a  mov 0x0,r8
ram:0009e26c  jarl 0x0008bf1e,lp
ram:0009e270  mov 0x2,r16
ram:0009e272  st.b r16,0xa4[r29]
ram:0009e276  movea 0xa0,r29,r6
ram:0009e27a  mov 0x0,r7
ram:0009e27c  jarl 0x0008bda4,lp
ram:0009e280  movea 0xa0,r29,r6
ram:0009e284  mov 0xd,r7
ram:0009e286  mov 0x1,r8
ram:0009e288  jarl 0x0008befc,lp
ram:0009e28c  mov 0x3,r15
ram:0009e28e  st.b r15,0xb4[r29]
ram:0009e292  movea 0xb0,r29,r6
ram:0009e296  mov 0x0,r7
ram:0009e298  jarl 0x0008bda4,lp
ram:0009e29c  movea 0xb0,r29,r6
ram:0009e2a0  mov 0x4,r7
ram:0009e2a2  movea 0x22,r0,r8
ram:0009e2a6  jarl 0x0008befc,lp
ram:0009e2aa  mov 0x4,r14
ram:0009e2ac  st.b r14,0xc4[r29]
ram:0009e2b0  movea 0xc0,r29,r6
ram:0009e2b4  mov 0x0,r7
ram:0009e2b6  jarl 0x0008bda4,lp
ram:0009e2ba  movea 0xc0,r29,r6
ram:0009e2be  mov 0xc,r7
ram:0009e2c0  movea 0x20,r0,r8
ram:0009e2c4  jarl 0x0008befc,lp
ram:0009e2c8  mov 0x5,r13
ram:0009e2ca  st.b r13,0xd4[r29]
ram:0009e2ce  movea 0xd0,r29,r6
ram:0009e2d2  mov 0x0,r7
ram:0009e2d4  jarl 0x0008bda4,lp
ram:0009e2d8  mov 0x6,r12
ram:0009e2da  st.b r12,0x1e4[r29]
ram:0009e2de  movea 0x1e0,r29,r6
ram:0009e2e2  mov 0x0,r7
ram:0009e2e4  jarl 0x0008bda4,lp
ram:0009e2e8  mov 0x7,r11
ram:0009e2ea  st.b r11,0x2f4[r29]
ram:0009e2ee  movea 0x2f0,r29,r6
ram:0009e2f2  mov 0x0,r7
ram:0009e2f4  jarl 0x0008bda4,lp
ram:0009e2f8  mov 0x8,r10
ram:0009e2fa  st.b r10,0x404[r29]
ram:0009e2fe  movea 0x400,r29,r6
ram:0009e302  mov 0x0,r7
ram:0009e304  jarl 0x0008bda4,lp
ram:0009e308  mov 0x9,r17
ram:0009e30a  st.b r17,0x514[r29]
ram:0009e30e  movea 0x510,r29,r6
ram:0009e312  mov 0x0,r7
ram:0009e314  jarl 0x0008bda4,lp
ram:0009e318  mov 0xa,r16
ram:0009e31a  st.b r16,0x624[r29]
ram:0009e31e  movea 0x620,r29,r6
ram:0009e322  mov 0x0,r7
ram:0009e324  jarl 0x0008bda4,lp
ram:0009e328  mov r29,r6
ram:0009e32a  jarl 0x0009e3ae,lp
ram:0009e32e  movea 0x16,r0,r15
ram:0009e332  st.b r15,0xc[r29]
ram:0009e336  mov r29,r6
ram:0009e338  mov 0x0,r7
ram:0009e33a  jarl 0x0008f2a2,lp
ram:0009e33e  mov r29,r6
ram:0009e340  movea 0x90,r29,r7
ram:0009e344  jarl 0x0008f0a6,lp
ram:0009e348  mov r29,r6
ram:0009e34a  movea 0xa0,r29,r7
ram:0009e34e  jarl 0x0008f0a6,lp
ram:0009e352  mov r29,r6
ram:0009e354  movea 0xb0,r29,r7
ram:0009e358  jarl 0x0008f0a6,lp
ram:0009e35c  mov r29,r6
ram:0009e35e  movea 0xc0,r29,r7
ram:0009e362  jarl 0x0008f0a6,lp
ram:0009e366  mov r29,r6
ram:0009e368  movea 0xd0,r29,r7
ram:0009e36c  jarl 0x0008f0a6,lp
ram:0009e370  mov r29,r6
ram:0009e372  movea 0x1e0,r29,r7
ram:0009e376  jarl 0x0008f0a6,lp
ram:0009e37a  mov r29,r6
ram:0009e37c  movea 0x2f0,r29,r7
ram:0009e380  jarl 0x0008f0a6,lp
ram:0009e384  mov r29,r6
ram:0009e386  movea 0x400,r29,r7
ram:0009e38a  jarl 0x0008f0a6,lp
ram:0009e38e  mov r29,r6
ram:0009e390  movea 0x510,r29,r7
ram:0009e394  jarl 0x0008f0a6,lp
ram:0009e398  mov r29,r6
ram:0009e39a  movea 0x620,r29,r7
ram:0009e39e  jarl 0x0008f0a6,lp
ram:0009e3a2  ld.w 0x4[sp],lp
ram:0009e3a6  ld.w 0x0[sp],r29
ram:0009e3aa  add 0x8,sp
ram:0009e3ac  jmp [lp]
*/

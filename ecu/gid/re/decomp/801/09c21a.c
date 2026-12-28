// FUN_ram_0009c21a @ ram:0009c21a  (324 bytes)

void FUN_ram_0009c21a(int param_1)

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
  *(undefined1 *)(param_1 + 0xd4) = 6;
  FUN_ram_0008bda4(param_1 + 0xd0,300);
  *(undefined1 *)(param_1 + 0x1e4) = 7;
  FUN_ram_0008bda4(param_1 + 0x1e0,0x124);
  *(undefined1 *)(param_1 + 0x2f4) = 8;
  FUN_ram_0008bda4(param_1 + 0x2f0,0x124);
  *(undefined1 *)(param_1 + 0x404) = 9;
  FUN_ram_0008bda4(param_1 + 0x400,0x124);
  FUN_ram_0009c604(param_1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  FUN_ram_0008f2ba(param_1,6);
  FUN_ram_0008f2a2(param_1,0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x90);
  FUN_ram_0008f0a6(param_1,param_1 + 0xa0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xb0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xc0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xd0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x1e0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2f0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x400);
  return;
}


/* ---- disassembly ----
ram:0009c21a  add -0x8,sp
ram:0009c21c  st.w lp,0x4[sp]
ram:0009c220  st.w r29,0x0[sp]
ram:0009c224  mov r6,r29
ram:0009c226  mov 0x1,r17
ram:0009c228  st.b r17,0x94[r29]
ram:0009c22c  movea 0x90,r29,r6
ram:0009c230  mov 0x0,r7
ram:0009c232  jarl 0x0008bda4,lp
ram:0009c236  movea 0x90,r29,r6
ram:0009c23a  movea 0x21,r0,r7
ram:0009c23e  mov 0x0,r8
ram:0009c240  jarl 0x0008bf1e,lp
ram:0009c244  mov 0x2,r16
ram:0009c246  st.b r16,0xa4[r29]
ram:0009c24a  movea 0xa0,r29,r6
ram:0009c24e  mov 0x0,r7
ram:0009c250  jarl 0x0008bda4,lp
ram:0009c254  movea 0xa0,r29,r6
ram:0009c258  mov 0xd,r7
ram:0009c25a  mov 0x1,r8
ram:0009c25c  jarl 0x0008befc,lp
ram:0009c260  mov 0x3,r15
ram:0009c262  st.b r15,0xb4[r29]
ram:0009c266  movea 0xb0,r29,r6
ram:0009c26a  mov 0x0,r7
ram:0009c26c  jarl 0x0008bda4,lp
ram:0009c270  movea 0xb0,r29,r6
ram:0009c274  mov 0x4,r7
ram:0009c276  movea 0x22,r0,r8
ram:0009c27a  jarl 0x0008befc,lp
ram:0009c27e  mov 0x4,r14
ram:0009c280  st.b r14,0xc4[r29]
ram:0009c284  movea 0xc0,r29,r6
ram:0009c288  mov 0x0,r7
ram:0009c28a  jarl 0x0008bda4,lp
ram:0009c28e  movea 0xc0,r29,r6
ram:0009c292  mov 0xc,r7
ram:0009c294  movea 0x20,r0,r8
ram:0009c298  jarl 0x0008befc,lp
ram:0009c29c  mov 0x6,r13
ram:0009c29e  st.b r13,0xd4[r29]
ram:0009c2a2  movea 0xd0,r29,r6
ram:0009c2a6  movea 0x12c,r0,r7
ram:0009c2aa  jarl 0x0008bda4,lp
ram:0009c2ae  mov 0x7,r12
ram:0009c2b0  st.b r12,0x1e4[r29]
ram:0009c2b4  movea 0x1e0,r29,r6
ram:0009c2b8  movea 0x124,r0,r7
ram:0009c2bc  jarl 0x0008bda4,lp
ram:0009c2c0  mov 0x8,r11
ram:0009c2c2  st.b r11,0x2f4[r29]
ram:0009c2c6  movea 0x2f0,r29,r6
ram:0009c2ca  movea 0x124,r0,r7
ram:0009c2ce  jarl 0x0008bda4,lp
ram:0009c2d2  mov 0x9,r10
ram:0009c2d4  st.b r10,0x404[r29]
ram:0009c2d8  movea 0x400,r29,r6
ram:0009c2dc  movea 0x124,r0,r7
ram:0009c2e0  jarl 0x0008bda4,lp
ram:0009c2e4  mov r29,r6
ram:0009c2e6  jarl 0x0009c604,lp
ram:0009c2ea  movea 0x16,r0,r17
ram:0009c2ee  st.b r17,0xc[r29]
ram:0009c2f2  mov r29,r6
ram:0009c2f4  mov 0x6,r7
ram:0009c2f6  jarl 0x0008f2ba,lp
ram:0009c2fa  mov r29,r6
ram:0009c2fc  mov 0x0,r7
ram:0009c2fe  jarl 0x0008f2a2,lp
ram:0009c302  mov r29,r6
ram:0009c304  movea 0x90,r29,r7
ram:0009c308  jarl 0x0008f0a6,lp
ram:0009c30c  mov r29,r6
ram:0009c30e  movea 0xa0,r29,r7
ram:0009c312  jarl 0x0008f0a6,lp
ram:0009c316  mov r29,r6
ram:0009c318  movea 0xb0,r29,r7
ram:0009c31c  jarl 0x0008f0a6,lp
ram:0009c320  mov r29,r6
ram:0009c322  movea 0xc0,r29,r7
ram:0009c326  jarl 0x0008f0a6,lp
ram:0009c32a  mov r29,r6
ram:0009c32c  movea 0xd0,r29,r7
ram:0009c330  jarl 0x0008f0a6,lp
ram:0009c334  mov r29,r6
ram:0009c336  movea 0x1e0,r29,r7
ram:0009c33a  jarl 0x0008f0a6,lp
ram:0009c33e  mov r29,r6
ram:0009c340  movea 0x2f0,r29,r7
ram:0009c344  jarl 0x0008f0a6,lp
ram:0009c348  mov r29,r6
ram:0009c34a  movea 0x400,r29,r7
ram:0009c34e  jarl 0x0008f0a6,lp
ram:0009c352  ld.w 0x4[sp],lp
ram:0009c356  ld.w 0x0[sp],r29
ram:0009c35a  add 0x8,sp
ram:0009c35c  jmp [lp]
*/

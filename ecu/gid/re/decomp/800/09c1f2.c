// FUN_ram_0009c1f2 @ ram:0009c1f2  (314 bytes)

void FUN_ram_0009c1f2(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x94) = 1;
  FUN_ram_0008b3de(param_1 + 0x90,0);
  FUN_ram_0008b558(param_1 + 0x90,0x21,0);
  *(undefined1 *)(param_1 + 0xa4) = 2;
  FUN_ram_0008b3de(param_1 + 0xa0,0);
  FUN_ram_0008b536(param_1 + 0xa0,0xd,1);
  *(undefined1 *)(param_1 + 0xb4) = 3;
  FUN_ram_0008b3de(param_1 + 0xb0,0);
  FUN_ram_0008b536(param_1 + 0xb0,4,0x22);
  *(undefined1 *)(param_1 + 0xc4) = 4;
  FUN_ram_0008b3de(param_1 + 0xc0,0);
  FUN_ram_0008b536(param_1 + 0xc0,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd4) = 6;
  FUN_ram_0008b3de(param_1 + 0xd0,300);
  *(undefined1 *)(param_1 + 0x1e4) = 7;
  FUN_ram_0008b3de(param_1 + 0x1e0,0x124);
  *(undefined1 *)(param_1 + 0x2f4) = 8;
  FUN_ram_0008b3de(param_1 + 0x2f0,0x124);
  FUN_ram_0009c576(param_1);
  uVar1 = FUN_ram_0009e864();
  uVar1 = FUN_ram_0009e94c(uVar1);
  FUN_ram_0009c362(param_1,uVar1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  FUN_ram_0008e8f4(param_1,6);
  FUN_ram_0008e8dc(param_1,0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x90);
  FUN_ram_0008e6e0(param_1,param_1 + 0xa0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xb0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xc0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xd0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x1e0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2f0);
  return;
}


/* ---- disassembly ----
ram:0009c1f2  add -0x8,sp
ram:0009c1f4  st.w lp,0x4[sp]
ram:0009c1f8  st.w r29,0x0[sp]
ram:0009c1fc  mov r6,r29
ram:0009c1fe  mov 0x1,r17
ram:0009c200  st.b r17,0x94[r29]
ram:0009c204  movea 0x90,r29,r6
ram:0009c208  mov 0x0,r7
ram:0009c20a  jarl 0x0008b3de,lp
ram:0009c20e  movea 0x90,r29,r6
ram:0009c212  movea 0x21,r0,r7
ram:0009c216  mov 0x0,r8
ram:0009c218  jarl 0x0008b558,lp
ram:0009c21c  mov 0x2,r16
ram:0009c21e  st.b r16,0xa4[r29]
ram:0009c222  movea 0xa0,r29,r6
ram:0009c226  mov 0x0,r7
ram:0009c228  jarl 0x0008b3de,lp
ram:0009c22c  movea 0xa0,r29,r6
ram:0009c230  mov 0xd,r7
ram:0009c232  mov 0x1,r8
ram:0009c234  jarl 0x0008b536,lp
ram:0009c238  mov 0x3,r15
ram:0009c23a  st.b r15,0xb4[r29]
ram:0009c23e  movea 0xb0,r29,r6
ram:0009c242  mov 0x0,r7
ram:0009c244  jarl 0x0008b3de,lp
ram:0009c248  movea 0xb0,r29,r6
ram:0009c24c  mov 0x4,r7
ram:0009c24e  movea 0x22,r0,r8
ram:0009c252  jarl 0x0008b536,lp
ram:0009c256  mov 0x4,r14
ram:0009c258  st.b r14,0xc4[r29]
ram:0009c25c  movea 0xc0,r29,r6
ram:0009c260  mov 0x0,r7
ram:0009c262  jarl 0x0008b3de,lp
ram:0009c266  movea 0xc0,r29,r6
ram:0009c26a  mov 0xc,r7
ram:0009c26c  movea 0x20,r0,r8
ram:0009c270  jarl 0x0008b536,lp
ram:0009c274  mov 0x6,r13
ram:0009c276  st.b r13,0xd4[r29]
ram:0009c27a  movea 0xd0,r29,r6
ram:0009c27e  movea 0x12c,r0,r7
ram:0009c282  jarl 0x0008b3de,lp
ram:0009c286  mov 0x7,r12
ram:0009c288  st.b r12,0x1e4[r29]
ram:0009c28c  movea 0x1e0,r29,r6
ram:0009c290  movea 0x124,r0,r7
ram:0009c294  jarl 0x0008b3de,lp
ram:0009c298  mov 0x8,r11
ram:0009c29a  st.b r11,0x2f4[r29]
ram:0009c29e  movea 0x2f0,r29,r6
ram:0009c2a2  movea 0x124,r0,r7
ram:0009c2a6  jarl 0x0008b3de,lp
ram:0009c2aa  mov r29,r6
ram:0009c2ac  jarl 0x0009c576,lp
ram:0009c2b0  jarl 0x0009e864,lp
ram:0009c2b4  mov r10,r6
ram:0009c2b6  jarl 0x0009e94c,lp
ram:0009c2ba  mov r29,r6
ram:0009c2bc  mov r10,r7
ram:0009c2be  jarl 0x0009c362,lp
ram:0009c2c2  movea 0x16,r0,r10
ram:0009c2c6  st.b r10,0xc[r29]
ram:0009c2ca  mov r29,r6
ram:0009c2cc  mov 0x6,r7
ram:0009c2ce  jarl 0x0008e8f4,lp
ram:0009c2d2  mov r29,r6
ram:0009c2d4  mov 0x0,r7
ram:0009c2d6  jarl 0x0008e8dc,lp
ram:0009c2da  mov r29,r6
ram:0009c2dc  movea 0x90,r29,r7
ram:0009c2e0  jarl 0x0008e6e0,lp
ram:0009c2e4  mov r29,r6
ram:0009c2e6  movea 0xa0,r29,r7
ram:0009c2ea  jarl 0x0008e6e0,lp
ram:0009c2ee  mov r29,r6
ram:0009c2f0  movea 0xb0,r29,r7
ram:0009c2f4  jarl 0x0008e6e0,lp
ram:0009c2f8  mov r29,r6
ram:0009c2fa  movea 0xc0,r29,r7
ram:0009c2fe  jarl 0x0008e6e0,lp
ram:0009c302  mov r29,r6
ram:0009c304  movea 0xd0,r29,r7
ram:0009c308  jarl 0x0008e6e0,lp
ram:0009c30c  mov r29,r6
ram:0009c30e  movea 0x1e0,r29,r7
ram:0009c312  jarl 0x0008e6e0,lp
ram:0009c316  mov r29,r6
ram:0009c318  movea 0x2f0,r29,r7
ram:0009c31c  jarl 0x0008e6e0,lp
ram:0009c320  ld.w 0x4[sp],lp
ram:0009c324  ld.w 0x0[sp],r29
ram:0009c328  add 0x8,sp
ram:0009c32a  jmp [lp]
*/

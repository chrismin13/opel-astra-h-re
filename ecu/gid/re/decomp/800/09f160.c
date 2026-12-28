// FUN_ram_0009f160 @ ram:0009f160  (254 bytes)

void FUN_ram_0009f160(char *param_1,char param_2)

{
  ushort uStack_a;
  
  if (param_2 == '\0') {
    uStack_a = (ushort)(param_1[0x14] != *param_1) |
               (ushort)(*(int *)(param_1 + 0x18) != *(int *)(param_1 + 4)) << 1 |
               (ushort)(*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 8)) << 2 |
               (ushort)(param_1[0x20] != param_1[0xc]) << 3 |
               (ushort)(*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x10)) << 4;
  }
  else {
    uStack_a = 0xffff;
  }
  if (uStack_a != 0) {
    FUN_ram_0003a638(0x9e,&uStack_a,2);
  }
  param_1[0x14] = *param_1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 8);
  param_1[0x20] = param_1[0xc];
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  return;
}


/* ---- disassembly ----
ram:0009f160  add -0xc,sp
ram:0009f162  st.w lp,0x8[sp]
ram:0009f166  st.w r29,0x4[sp]
ram:0009f16a  mov r6,r29
ram:0009f16c  zxb r7
ram:0009f16e  mov r7,r17
ram:0009f170  cmp r0,r17
ram:0009f172  bne 0x0009f20c
ram:0009f174  ld.b 0x14[r29],r16
ram:0009f178  ld.b 0x0[r29],r15
ram:0009f17c  cmp r15,r16
ram:0009f17e  be 0x0009f184
ram:0009f180  mov 0x1,r10
ram:0009f182  br 0x0009f186
ram:0009f184  LAB_ram_0009f184: mov 0x0,r10
ram:0009f186  LAB_ram_0009f186: st.h r10,0x2[sp]
ram:0009f18a  ld.w 0x4[r29],r14
ram:0009f18e  ld.w 0x18[r29],r13
ram:0009f192  cmp r14,r13
ram:0009f194  be 0x0009f19a
ram:0009f196  mov 0x1,r10
ram:0009f198  br 0x0009f19c
ram:0009f19a  LAB_ram_0009f19a: mov 0x0,r10
ram:0009f19c  LAB_ram_0009f19c: mov r10,r12
ram:0009f19e  shl 0x1,r12
ram:0009f1a0  ld.hu 0x2[sp],r11
ram:0009f1a4  or r12,r11
ram:0009f1a6  st.h r11,0x2[sp]
ram:0009f1aa  ld.w 0x8[r29],r10
ram:0009f1ae  ld.w 0x1c[r29],r17
ram:0009f1b2  cmp r10,r17
ram:0009f1b4  be 0x0009f1ba
ram:0009f1b6  mov 0x1,r10
ram:0009f1b8  br 0x0009f1bc
ram:0009f1ba  LAB_ram_0009f1ba: mov 0x0,r10
ram:0009f1bc  LAB_ram_0009f1bc: mov r10,r16
ram:0009f1be  shl 0x2,r16
ram:0009f1c0  ld.hu 0x2[sp],r15
ram:0009f1c4  or r16,r15
ram:0009f1c6  st.h r15,0x2[sp]
ram:0009f1ca  ld.bu 0x20[r29],r14
ram:0009f1ce  ld.bu 0xc[r29],r13
ram:0009f1d2  cmp r13,r14
ram:0009f1d4  be 0x0009f1da
ram:0009f1d6  mov 0x1,r10
ram:0009f1d8  br 0x0009f1dc
ram:0009f1da  LAB_ram_0009f1da: mov 0x0,r10
ram:0009f1dc  LAB_ram_0009f1dc: mov r10,r12
ram:0009f1de  shl 0x3,r12
ram:0009f1e0  ld.hu 0x2[sp],r11
ram:0009f1e4  or r12,r11
ram:0009f1e6  st.h r11,0x2[sp]
ram:0009f1ea  ld.w 0x10[r29],r10
ram:0009f1ee  ld.w 0x24[r29],r17
ram:0009f1f2  cmp r10,r17
ram:0009f1f4  be 0x0009f1fa
ram:0009f1f6  mov 0x1,r10
ram:0009f1f8  br 0x0009f1fc
ram:0009f1fa  LAB_ram_0009f1fa: mov 0x0,r10
ram:0009f1fc  LAB_ram_0009f1fc: mov r10,r16
ram:0009f1fe  shl 0x4,r16
ram:0009f200  ld.hu 0x2[sp],r15
ram:0009f204  or r16,r15
ram:0009f206  st.h r15,0x2[sp]
ram:0009f20a  br 0x0009f214
ram:0009f20c  LAB_ram_0009f20c: ori 0xffff,r0,r14
ram:0009f210  st.h r14,0x2[sp]
ram:0009f214  LAB_ram_0009f214: ld.hu 0x2[sp],r13
ram:0009f218  cmp r0,r13
ram:0009f21a  be 0x0009f22a
ram:0009f21c  movea 0x2,sp,r7
ram:0009f220  movea 0x9e,r0,r6
ram:0009f224  mov 0x2,r8
ram:0009f226  jarl 0x0003a638,lp
ram:0009f22a  LAB_ram_0009f22a: ld.b 0x0[r29],r12
ram:0009f22e  st.b r12,0x14[r29]
ram:0009f232  ld.w 0x4[r29],r11
ram:0009f236  st.w r11,0x18[r29]
ram:0009f23a  ld.w 0x8[r29],r10
ram:0009f23e  st.w r10,0x1c[r29]
ram:0009f242  ld.bu 0xc[r29],r17
ram:0009f246  st.b r17,0x20[r29]
ram:0009f24a  ld.w 0x10[r29],r16
ram:0009f24e  st.w r16,0x24[r29]
ram:0009f252  ld.w 0x8[sp],lp
ram:0009f256  ld.w 0x4[sp],r29
ram:0009f25a  add 0xc,sp
ram:0009f25c  jmp [lp]
*/

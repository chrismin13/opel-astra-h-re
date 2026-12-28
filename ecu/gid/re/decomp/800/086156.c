// FUN_ram_00086156 @ ram:00086156  (150 bytes)

undefined4 FUN_ram_00086156(byte *param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 != 0) && (param_2 < 0x2f)) {
    *(undefined4 *)(param_1 + 0xc) =
         *(undefined4 *)(&DAT_ram_000d7f4c + (uint)(byte)(param_2 - 1) * 4);
    param_1[9] = (&DAT_ram_000d7f1c)[(byte)(param_2 - 1)];
    *param_1 = param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(&DAT_ram_000d7d54 + (uint)*param_1 * 8);
    param_1[8] = *(byte *)(&PTR_FUN_ram_00086552_ram_000d7d58 + (uint)*param_1 * 2);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00086156  zxb r7
ram:00086158  mov 0x0,r10
ram:0008615a  mov r7,r17
ram:0008615c  cmp 0x1,r17
ram:0008615e  bc 0x000861e2
ram:00086160  mov r7,r16
ram:00086162  addi -0x2f,r16,r0
ram:00086166  bc 0x000861e2
ram:00086168  mov r7,r15
ram:0008616a  addi -0x1,r15,r14
ram:0008616e  mov r14,r13
ram:00086170  zxb r13
ram:00086172  mov r13,r11
ram:00086174  shl 0x2,r11
ram:00086176  mov r11,r12
ram:00086178  mov 0xd7f4c,r17
ram:0008617e  mov r12,r10
ram:00086180  add r17,r10
ram:00086182  ld.w 0x0[r10],r16
ram:00086186  st.w r16,0xc[r6]
ram:0008618a  mov 0xd7f1c,r14
ram:00086190  mov r13,r15
ram:00086192  add r14,r15
ram:00086194  ld.bu 0x0[r15],r13
ram:00086198  st.b r13,0x9[r6]
ram:0008619c  st.b r7,0x0[r6]
ram:000861a0  mov 0xd7d5c,r11
ram:000861a6  addi -0x8,r11,r12
ram:000861aa  ld.bu 0x0[r6],r16
ram:000861ae  mov r16,r17
ram:000861b0  shl 0x3,r17
ram:000861b2  mov r17,r10
ram:000861b4  mov r10,r15
ram:000861b6  add r12,r15
ram:000861b8  ld.w 0x0[r15],r14
ram:000861bc  st.w r14,0x4[r6]
ram:000861c0  mov 0xd7d5c,r12
ram:000861c6  addi -0x8,r12,r13
ram:000861ca  ld.bu 0x0[r6],r17
ram:000861ce  mov r17,r10
ram:000861d0  shl 0x3,r10
ram:000861d2  mov r10,r11
ram:000861d4  mov r11,r16
ram:000861d6  add r13,r16
ram:000861d8  ld.bu 0x4[r16],r15
ram:000861dc  st.b r15,0x8[r6]
ram:000861e0  mov 0x1,r10
ram:000861e2  LAB_ram_000861e2: mov r10,r14
ram:000861e4  mov r14,r11
ram:000861e6  zxb r11
ram:000861e8  mov r11,r10
ram:000861ea  jmp [lp]
*/

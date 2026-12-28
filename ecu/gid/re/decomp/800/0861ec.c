// FUN_ram_000861ec @ ram:000861ec  (106 bytes)

void FUN_ram_000861ec(int param_1,short param_2)

{
  (&DAT_ram_010347d3)[param_2 * 0xc] = *(undefined1 *)(param_1 + 3);
  (&DAT_ram_010347d2)[param_2 * 0xc] = *(undefined1 *)(param_1 + 2);
  *(undefined4 *)(&DAT_ram_010347d4 + param_2 * 0xc) = *(undefined4 *)(param_1 + 4);
  (&DAT_ram_010347d8)[param_2 * 0xc] = *(undefined1 *)(param_1 + 8);
  return;
}


/* ---- disassembly ----
ram:000861ec  mov r7,r17
ram:000861ee  sxh r17
ram:000861f0  mulhi 0xc,r17,r16
ram:000861f4  mov 0x10347d0,r14
ram:000861fa  mov r16,r15
ram:000861fc  add r14,r15
ram:000861fe  ld.bu 0x3[r6],r13
ram:00086202  st.b r13,0x3[r15]
ram:00086206  mov r7,r12
ram:00086208  sxh r12
ram:0008620a  mulhi 0xc,r12,r11
ram:0008620e  mov 0x10347d0,r17
ram:00086214  mov r11,r10
ram:00086216  add r17,r10
ram:00086218  ld.bu 0x2[r6],r16
ram:0008621c  st.b r16,0x2[r10]
ram:00086220  mov r7,r15
ram:00086222  sxh r15
ram:00086224  mulhi 0xc,r15,r14
ram:00086228  mov 0x10347d0,r12
ram:0008622e  mov r14,r13
ram:00086230  add r12,r13
ram:00086232  ld.w 0x4[r6],r11
ram:00086236  st.w r11,0x4[r13]
ram:0008623a  mov r7,r10
ram:0008623c  sxh r10
ram:0008623e  mulhi 0xc,r10,r17
ram:00086242  mov 0x10347d0,r15
ram:00086248  mov r17,r16
ram:0008624a  add r15,r16
ram:0008624c  ld.bu 0x8[r6],r14
ram:00086250  st.b r14,0x8[r16]
ram:00086254  jmp [lp]
*/

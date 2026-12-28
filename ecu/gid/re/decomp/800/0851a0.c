// FUN_ram_000851a0 @ ram:000851a0  (134 bytes)

void FUN_ram_000851a0(int param_1,char param_2)

{
  FUN_ram_00085140(param_1);
  if (*(int *)(param_1 + 0xc) == 0) {
    if ((*(int *)(param_1 + 4) == 0) && (param_2 != '\0')) {
      *(undefined1 *)(param_1 + 8) = 1;
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(int *)(param_1 + 0x14) = DAT_ram_01044de0;
    }
  }
  else if (((*(int *)(param_1 + 0xc) == 1) &&
           (60000 < (uint)(DAT_ram_01044de0 - *(int *)(param_1 + 0x14)))) &&
          (*(int *)(param_1 + 4) == 1)) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000851a0  add -0xc,sp
ram:000851a2  st.w lp,0x8[sp]
ram:000851a6  st.w r28,0x4[sp]
ram:000851aa  st.w r29,0x0[sp]
ram:000851ae  mov r6,r29
ram:000851b0  mov r7,r28
ram:000851b2  zxb r28
ram:000851b4  mov r29,r6
ram:000851b6  jarl 0x00085140,lp
ram:000851ba  ld.w 0xc[r29],r10
ram:000851be  cmp 0x1,r10
ram:000851c0  bc 0x000851c6
ram:000851c2  be 0x000851ee
ram:000851c4  br 0x00085216
ram:000851c6  LAB_ram_000851c6: ld.w 0x4[r29],r17
ram:000851ca  cmp r0,r17
ram:000851cc  bne 0x00085216
ram:000851ce  mov r28,r16
ram:000851d0  cmp r0,r16
ram:000851d2  be 0x00085216
ram:000851d4  mov 0x1,r15
ram:000851d6  st.b r15,0x8[r29]
ram:000851da  mov 0x1,r14
ram:000851dc  st.w r14,0xc[r29]
ram:000851e0  movhi 0x104,r0,r13
ram:000851e4  ld.w 0x4de0[r13],r13
ram:000851e8  st.w r13,0x14[r29]
ram:000851ec  br 0x00085216
ram:000851ee  LAB_ram_000851ee: movhi 0x104,r0,r11
ram:000851f2  ld.w 0x4de0[r11],r11
ram:000851f6  ld.w 0x14[r29],r10
ram:000851fa  mov r11,r12
ram:000851fc  sub r10,r12
ram:000851fe  ori 0xea60,r0,r17
ram:00085202  cmp r17,r12
ram:00085204  bnh 0x00085216
ram:00085206  ld.w 0x4[r29],r16
ram:0008520a  cmp 0x1,r16
ram:0008520c  bne 0x00085216
ram:0008520e  st.b r0,0x8[r29]
ram:00085212  st.w r0,0xc[r29]
ram:00085216  LAB_ram_00085216: ld.w 0x8[sp],lp
ram:0008521a  ld.w 0x0[sp],r29
ram:0008521e  ld.w 0x4[sp],r28
ram:00085222  add 0xc,sp
ram:00085224  jmp [lp]
*/

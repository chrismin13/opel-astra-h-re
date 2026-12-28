// CWodSpeller_SetText2 @ ram:0008bac8  (134 bytes)

/* Text after the value; inferred: read in the code, not tried in the emulator */

void CWodSpeller_SetText2(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if ((param_2 == 0) || (uVar2 == 0)) {
    *(undefined1 *)(param_1 + 0xd5) = 0;
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((*(byte *)(param_1 + 0xd5) != uVar2) ||
          (iVar1 = memcmp(param_2,param_1 + 0x70,uVar2 << 1), iVar1 != 0)) {
    memcpy(param_1 + 0x70,param_2,uVar2 << 1);
    *(byte *)(param_1 + 0xd5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008bac8  add -0x10,sp
ram:0008baca  st.w lp,0xc[sp]
ram:0008bace  st.w r27,0x8[sp]
ram:0008bad2  st.w r28,0x4[sp]
ram:0008bad6  st.w r29,0x0[sp]
ram:0008bada  mov r6,r29
ram:0008badc  mov r7,r27
ram:0008bade  mov r8,r28
ram:0008bae0  zxb r28
ram:0008bae2  cmp r0,r27
ram:0008bae4  be 0x0008bb2a
ram:0008bae6  mov r28,r17
ram:0008bae8  cmp r0,r17
ram:0008baea  bnh 0x0008bb2a
ram:0008baec  ld.bu 0xd5[r29],r16
ram:0008baf0  mov r28,r15
ram:0008baf2  cmp r15,r16
ram:0008baf4  bne 0x0008bb0c
ram:0008baf6  mov r27,r6
ram:0008baf8  movea 0x70,r29,r7
ram:0008bafc  mov r28,r13
ram:0008bafe  shl 0x1,r13
ram:0008bb00  mov r13,r14
ram:0008bb02  mov r14,r8
ram:0008bb04  jarl 0x000b8fb8,lp
ram:0008bb08  cmp r0,r10
ram:0008bb0a  be 0x0008bb38
ram:0008bb0c  LAB_ram_0008bb0c: movea 0x70,r29,r6
ram:0008bb10  mov r27,r7
ram:0008bb12  mov r28,r11
ram:0008bb14  shl 0x1,r11
ram:0008bb16  mov r11,r12
ram:0008bb18  mov r12,r8
ram:0008bb1a  jarl 0x000aacf8,lp
ram:0008bb1e  st.b r28,0xd5[r29]
ram:0008bb22  mov 0x1,r10
ram:0008bb24  st.b r10,0x8[r29]
ram:0008bb28  br 0x0008bb38
ram:0008bb2a  LAB_ram_0008bb2a: st.b r0,0xd5[r29]
ram:0008bb2e  st.h r0,0x70[r29]
ram:0008bb32  mov 0x1,r17
ram:0008bb34  st.b r17,0x8[r29]
ram:0008bb38  LAB_ram_0008bb38: ld.w 0xc[sp],lp
ram:0008bb3c  ld.w 0x0[sp],r29
ram:0008bb40  ld.w 0x4[sp],r28
ram:0008bb44  ld.w 0x8[sp],r27
ram:0008bb48  addi 0x10,sp,sp
ram:0008bb4c  jmp [lp]
*/

// CWodSpeller_SetText1 @ ram:0008ba42  (134 bytes)

/* Text before the value; inferred: read in the code, not tried in the emulator */

void CWodSpeller_SetText1(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if ((param_2 == 0) || (uVar2 == 0)) {
    *(undefined1 *)(param_1 + 0xd4) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((*(byte *)(param_1 + 0xd4) != uVar2) ||
          (iVar1 = memcmp(param_2,param_1 + 0xc,uVar2 << 1), iVar1 != 0)) {
    memcpy(param_1 + 0xc,param_2,uVar2 << 1);
    *(byte *)(param_1 + 0xd4) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ba42  add -0x10,sp
ram:0008ba44  st.w lp,0xc[sp]
ram:0008ba48  st.w r27,0x8[sp]
ram:0008ba4c  st.w r28,0x4[sp]
ram:0008ba50  st.w r29,0x0[sp]
ram:0008ba54  mov r6,r29
ram:0008ba56  mov r7,r27
ram:0008ba58  mov r8,r28
ram:0008ba5a  zxb r28
ram:0008ba5c  cmp r0,r27
ram:0008ba5e  be 0x0008baa4
ram:0008ba60  mov r28,r17
ram:0008ba62  cmp r0,r17
ram:0008ba64  bnh 0x0008baa4
ram:0008ba66  ld.bu 0xd4[r29],r16
ram:0008ba6a  mov r28,r15
ram:0008ba6c  cmp r15,r16
ram:0008ba6e  bne 0x0008ba86
ram:0008ba70  mov r27,r6
ram:0008ba72  movea 0xc,r29,r7
ram:0008ba76  mov r28,r13
ram:0008ba78  shl 0x1,r13
ram:0008ba7a  mov r13,r14
ram:0008ba7c  mov r14,r8
ram:0008ba7e  jarl 0x000b8fb8,lp
ram:0008ba82  cmp r0,r10
ram:0008ba84  be 0x0008bab2
ram:0008ba86  LAB_ram_0008ba86: movea 0xc,r29,r6
ram:0008ba8a  mov r27,r7
ram:0008ba8c  mov r28,r11
ram:0008ba8e  shl 0x1,r11
ram:0008ba90  mov r11,r12
ram:0008ba92  mov r12,r8
ram:0008ba94  jarl 0x000aacf8,lp
ram:0008ba98  st.b r28,0xd4[r29]
ram:0008ba9c  mov 0x1,r10
ram:0008ba9e  st.b r10,0x8[r29]
ram:0008baa2  br 0x0008bab2
ram:0008baa4  LAB_ram_0008baa4: st.b r0,0xd4[r29]
ram:0008baa8  st.h r0,0xc[r29]
ram:0008baac  mov 0x1,r17
ram:0008baae  st.b r17,0x8[r29]
ram:0008bab2  LAB_ram_0008bab2: ld.w 0xc[sp],lp
ram:0008bab6  ld.w 0x0[sp],r29
ram:0008baba  ld.w 0x4[sp],r28
ram:0008babe  ld.w 0x8[sp],r27
ram:0008bac2  addi 0x10,sp,sp
ram:0008bac6  jmp [lp]
*/

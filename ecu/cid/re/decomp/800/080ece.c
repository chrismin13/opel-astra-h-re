// CRange_SetColdStartDistanceState @ ram:00080ece  (138 bytes)

/* Ends the cold start distance after EEPROM 0x36 x 125 m */

void CRange_SetColdStartDistanceState(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x540) != '\0') {
    iVar1 = CCounterInput_GetDelta(param_1 + 0x4fc);
    *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + iVar1;
    log_begin(0xf,8);
    log_printf("CRange::SetColdStartDistanceState Increased distance = %d",
               *(undefined4 *)(param_1 + 0x4c8));
    if (*(uint *)(param_1 + 0x53c) <= *(uint *)(param_1 + 0x4c8)) {
      *(undefined1 *)(param_1 + 0x540) = 0;
      log_begin(0xf,8);
      log_printf("CRange:: Cold Start Distance deactivated!");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00080ece  add -0x8,sp
ram:00080ed0  st.w lp,0x4[sp]
ram:00080ed4  st.w r29,0x0[sp]
ram:00080ed8  mov r6,r29
ram:00080eda  ld.bu 0x540[r29],r17
ram:00080ede  cmp r0,r17
ram:00080ee0  be 0x00080f4c
ram:00080ee2  movea 0x4cc,r29,r15
ram:00080ee6  addi 0x30,r15,r16
ram:00080eea  mov r16,r6
ram:00080eec  jarl 0x0007a4c8,lp
ram:00080ef0  mov r10,r12
ram:00080ef2  movea 0x4c0,r29,r10
ram:00080ef6  addi 0x8,r10,r11
ram:00080efa  ld.w 0x0[r11],r10
ram:00080efe  add r12,r10
ram:00080f00  st.w r10,0x0[r11]
ram:00080f04  mov 0xf,r6
ram:00080f06  mov 0x8,r7
ram:00080f08  jarl 0x0002e1d6,lp
ram:00080f0c  movea 0x4c0,r29,r13
ram:00080f10  addi 0x8,r13,r14
ram:00080f14  ld.w 0x0[r14],r7
ram:00080f18  mov 0xd2248,r6
ram:00080f1e  jarl 0x0002e21e,lp
ram:00080f22  movea 0x4c0,r29,r11
ram:00080f26  addi 0x8,r11,r12
ram:00080f2a  ld.w 0x53c[r29],r10
ram:00080f2e  ld.w 0x0[r12],r17
ram:00080f32  cmp r10,r17
ram:00080f34  bc 0x00080f4c
ram:00080f36  st.b r0,0x540[r29]
ram:00080f3a  mov 0xf,r6
ram:00080f3c  mov 0x8,r7
ram:00080f3e  jarl 0x0002e1d6,lp
ram:00080f42  mov 0xd2284,r6
ram:00080f48  jarl 0x0002e21e,lp
ram:00080f4c  LAB_ram_00080f4c: ld.w 0x4[sp],lp
ram:00080f50  ld.w 0x0[sp],r29
ram:00080f54  add 0x8,sp
ram:00080f56  jmp [lp]
*/

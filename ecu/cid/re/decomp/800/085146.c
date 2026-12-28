// CCcPopup_OnKey @ ram:00085146  (118 bytes)

/* OK posts CC_DEACTIVE_BY_USER (0x105) */

undefined1 CCcPopup_OnKey(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x3c))
                    ((int)*(short *)(*(int *)(param_1 + 0xa0) + 0x38) + param_1 + 0xa0);
  if ((param_2 & 0xff) == uVar2) {
    cs_call_subscribers(0x105,0,0);
    uVar1 = 1;
  }
  else {
    uVar1 = CWodPage_OnItemSelected(param_1,param_2 & 0xff);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085146  add -0x10,sp
ram:00085148  st.w lp,0xc[sp]
ram:0008514c  st.w r27,0x8[sp]
ram:00085150  st.w r28,0x4[sp]
ram:00085154  st.w r29,0x0[sp]
ram:00085158  mov r6,r28
ram:0008515a  mov r7,r29
ram:0008515c  zxb r29
ram:0008515e  ld.w 0xa0[r28],r10
ram:00085162  addi 0x38,r10,r10
ram:00085166  mov r29,r27
ram:00085168  ld.h 0x0[r10],r16
ram:0008516c  movea 0xa0,r28,r15
ram:00085170  mov r16,r17
ram:00085172  add r15,r17
ram:00085174  mov r17,r6
ram:00085176  ld.w 0x4[r10],r14
ram:0008517a  mov 0x85182,lp
ram:00085180  jmp [r14]
ram:00085182  cmp r10,r27
ram:00085184  bne 0x00085196
ram:00085186  movea 0x105,r0,r6
ram:0008518a  mov 0x0,r7
ram:0008518c  mov 0x0,r8
ram:0008518e  jarl 0x00039a90,lp
ram:00085192  mov 0x1,r11
ram:00085194  br 0x000851a4
ram:00085196  LAB_ram_00085196: mov r28,r6
ram:00085198  mov r29,r13
ram:0008519a  mov r13,r7
ram:0008519c  jarl 0x0008d2b8,lp
ram:000851a0  mov r10,r11
ram:000851a2  zxb r11
ram:000851a4  LAB_ram_000851a4: mov r11,r10
ram:000851a6  ld.w 0xc[sp],lp
ram:000851aa  ld.w 0x0[sp],r29
ram:000851ae  ld.w 0x4[sp],r28
ram:000851b2  ld.w 0x8[sp],r27
ram:000851b6  addi 0x10,sp,sp
ram:000851ba  jmp [lp]
*/

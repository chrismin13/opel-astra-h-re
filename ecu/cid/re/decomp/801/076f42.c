// CIceWarningPopup_OnItemSelected @ ram:00076f42  (118 bytes)

/* OK closes the popup and posts ICEWARNING_DEACTIVE_BY_USER */

undefined1 CIceWarningPopup_OnItemSelected(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x3c))
                    ((int)*(short *)(*(int *)(param_1 + 0xa4) + 0x38) + param_1 + 0xa4);
  if ((param_2 & 0xff) == uVar2) {
    cs_call_subscribers(0xff,0,0);
    uVar1 = 1;
  }
  else {
    uVar1 = CWodPage_OnItemSelected(param_1,param_2 & 0xff);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00076f42  add -0x10,sp
ram:00076f44  st.w lp,0xc[sp]
ram:00076f48  st.w r27,0x8[sp]
ram:00076f4c  st.w r28,0x4[sp]
ram:00076f50  st.w r29,0x0[sp]
ram:00076f54  mov r6,r28
ram:00076f56  mov r7,r29
ram:00076f58  zxb r29
ram:00076f5a  ld.w 0xa4[r28],r10
ram:00076f5e  addi 0x38,r10,r10
ram:00076f62  mov r29,r27
ram:00076f64  ld.h 0x0[r10],r16
ram:00076f68  movea 0xa4,r28,r15
ram:00076f6c  mov r16,r17
ram:00076f6e  add r15,r17
ram:00076f70  mov r17,r6
ram:00076f72  ld.w 0x4[r10],r14
ram:00076f76  mov 0x76f7e,lp
ram:00076f7c  jmp [r14]
ram:00076f7e  cmp r10,r27
ram:00076f80  bne 0x00076f92
ram:00076f82  movea 0xff,r0,r6
ram:00076f86  mov 0x0,r7
ram:00076f88  mov 0x0,r8
ram:00076f8a  jarl 0x00039aae,lp
ram:00076f8e  mov 0x1,r11
ram:00076f90  br 0x00076fa0
ram:00076f92  LAB_ram_00076f92: mov r28,r6
ram:00076f94  mov r29,r13
ram:00076f96  mov r13,r7
ram:00076f98  jarl 0x0008dd66,lp
ram:00076f9c  mov r10,r11
ram:00076f9e  zxb r11
ram:00076fa0  LAB_ram_00076fa0: mov r11,r10
ram:00076fa2  ld.w 0xc[sp],lp
ram:00076fa6  ld.w 0x0[sp],r29
ram:00076faa  ld.w 0x4[sp],r28
ram:00076fae  ld.w 0x8[sp],r27
ram:00076fb2  addi 0x10,sp,sp
ram:00076fb6  jmp [lp]
*/

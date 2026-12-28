// CIceWarningPopup_OnItemSelected @ ram:000769b8  (118 bytes)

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
ram:000769b8  add -0x10,sp
ram:000769ba  st.w lp,0xc[sp]
ram:000769be  st.w r27,0x8[sp]
ram:000769c2  st.w r28,0x4[sp]
ram:000769c6  st.w r29,0x0[sp]
ram:000769ca  mov r6,r28
ram:000769cc  mov r7,r29
ram:000769ce  zxb r29
ram:000769d0  ld.w 0xa4[r28],r10
ram:000769d4  addi 0x38,r10,r10
ram:000769d8  mov r29,r27
ram:000769da  ld.h 0x0[r10],r16
ram:000769de  movea 0xa4,r28,r15
ram:000769e2  mov r16,r17
ram:000769e4  add r15,r17
ram:000769e6  mov r17,r6
ram:000769e8  ld.w 0x4[r10],r14
ram:000769ec  mov 0x769f4,lp
ram:000769f2  jmp [r14]
ram:000769f4  cmp r10,r27
ram:000769f6  bne 0x00076a08
ram:000769f8  movea 0xff,r0,r6
ram:000769fc  mov 0x0,r7
ram:000769fe  mov 0x0,r8
ram:00076a00  jarl 0x00039a90,lp
ram:00076a04  mov 0x1,r11
ram:00076a06  br 0x00076a16
ram:00076a08  LAB_ram_00076a08: mov r28,r6
ram:00076a0a  mov r29,r13
ram:00076a0c  mov r13,r7
ram:00076a0e  jarl 0x0008d2b8,lp
ram:00076a12  mov r10,r11
ram:00076a14  zxb r11
ram:00076a16  LAB_ram_00076a16: mov r11,r10
ram:00076a18  ld.w 0xc[sp],lp
ram:00076a1c  ld.w 0x0[sp],r29
ram:00076a20  ld.w 0x4[sp],r28
ram:00076a24  ld.w 0x8[sp],r27
ram:00076a28  addi 0x10,sp,sp
ram:00076a2c  jmp [lp]
*/

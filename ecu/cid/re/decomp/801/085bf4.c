// CCcPopup_OnKey @ ram:00085bf4  (118 bytes)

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
ram:00085bf4  add -0x10,sp
ram:00085bf6  st.w lp,0xc[sp]
ram:00085bfa  st.w r27,0x8[sp]
ram:00085bfe  st.w r28,0x4[sp]
ram:00085c02  st.w r29,0x0[sp]
ram:00085c06  mov r6,r28
ram:00085c08  mov r7,r29
ram:00085c0a  zxb r29
ram:00085c0c  ld.w 0xa0[r28],r10
ram:00085c10  addi 0x38,r10,r10
ram:00085c14  mov r29,r27
ram:00085c16  ld.h 0x0[r10],r16
ram:00085c1a  movea 0xa0,r28,r15
ram:00085c1e  mov r16,r17
ram:00085c20  add r15,r17
ram:00085c22  mov r17,r6
ram:00085c24  ld.w 0x4[r10],r14
ram:00085c28  mov 0x85c30,lp
ram:00085c2e  jmp [r14]
ram:00085c30  cmp r10,r27
ram:00085c32  bne 0x00085c44
ram:00085c34  movea 0x105,r0,r6
ram:00085c38  mov 0x0,r7
ram:00085c3a  mov 0x0,r8
ram:00085c3c  jarl 0x00039aae,lp
ram:00085c40  mov 0x1,r11
ram:00085c42  br 0x00085c52
ram:00085c44  LAB_ram_00085c44: mov r28,r6
ram:00085c46  mov r29,r13
ram:00085c48  mov r13,r7
ram:00085c4a  jarl 0x0008dd66,lp
ram:00085c4e  mov r10,r11
ram:00085c50  zxb r11
ram:00085c52  LAB_ram_00085c52: mov r11,r10
ram:00085c54  ld.w 0xc[sp],lp
ram:00085c58  ld.w 0x0[sp],r29
ram:00085c5c  ld.w 0x4[sp],r28
ram:00085c60  ld.w 0x8[sp],r27
ram:00085c64  addi 0x10,sp,sp
ram:00085c68  jmp [lp]
*/

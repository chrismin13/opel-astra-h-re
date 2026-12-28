// FUN_ram_000903e6 @ ram:000903e6  (126 bytes)

void FUN_ram_000903e6(int param_1,char param_2)

{
  uint uVar1;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  char cStack_10;
  
  FUN_ram_000acc18(&uStack_14,0,8);
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == param_2) {
      *(undefined1 *)(uVar1 + param_1 + 0x6a) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  uStack_13 = *(undefined1 *)(param_1 + 0x58);
  uStack_12 = 4;
  cStack_10 = param_2;
  cs_post_message(0x77,&uStack_14,8);
  return;
}


/* ---- disassembly ----
ram:000903e6  addi -0x14,sp,sp
ram:000903ea  st.w lp,0x10[sp]
ram:000903ee  st.w r28,0xc[sp]
ram:000903f2  st.w r29,0x8[sp]
ram:000903f6  mov r6,r28
ram:000903f8  mov r7,r29
ram:000903fa  zxb r29
ram:000903fc  movea 0x0,sp,r6
ram:00090400  mov 0x0,r7
ram:00090402  mov 0x8,r8
ram:00090404  jarl 0x000acc18,lp
ram:00090408  mov 0x0,r10
ram:0009040a  LAB_ram_0009040a: movea 0x6a,r28,r16
ram:0009040e  mov r10,r17
ram:00090410  add r16,r17
ram:00090412  ld.bu 0x0[r17],r15
ram:00090416  mov r29,r14
ram:00090418  cmp r14,r15
ram:0009041a  bne 0x00090428
ram:0009041c  movea 0x6a,r28,r12
ram:00090420  mov r10,r13
ram:00090422  add r12,r13
ram:00090424  st.b r0,0x0[r13]
ram:00090428  LAB_ram_00090428: add 0x1,r10
ram:0009042a  zxb r10
ram:0009042c  mov r10,r11
ram:0009042e  cmp 0x4,r11
ram:00090430  bc 0x0009040a
ram:00090432  ld.bu 0x58[r28],r10
ram:00090436  st.b r10,0x1[sp]
ram:0009043a  st.b r29,0x4[sp]
ram:0009043e  mov 0x4,r17
ram:00090440  st.b r17,0x2[sp]
ram:00090444  movea 0x0,sp,r7
ram:00090448  movea 0x77,r0,r6
ram:0009044c  mov 0x8,r8
ram:0009044e  jarl 0x0003a250,lp
ram:00090452  ld.w 0x10[sp],lp
ram:00090456  ld.w 0x8[sp],r29
ram:0009045a  ld.w 0xc[sp],r28
ram:0009045e  addi 0x14,sp,sp
ram:00090462  jmp [lp]
*/

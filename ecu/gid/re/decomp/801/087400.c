// FUN_ram_00087400 @ ram:00087400  (118 bytes)

undefined1 FUN_ram_00087400(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(*(int *)(param_1 + 0xa0) + 0x3c))
                    ((int)*(short *)(*(int *)(param_1 + 0xa0) + 0x38) + param_1 + 0xa0);
  if ((param_2 & 0xff) == uVar2) {
    cs_post_message(0x105,0,0);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0008f572(param_1,param_2 & 0xff);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00087400  add -0x10,sp
ram:00087402  st.w lp,0xc[sp]
ram:00087406  st.w r27,0x8[sp]
ram:0008740a  st.w r28,0x4[sp]
ram:0008740e  st.w r29,0x0[sp]
ram:00087412  mov r6,r28
ram:00087414  mov r7,r29
ram:00087416  zxb r29
ram:00087418  ld.w 0xa0[r28],r10
ram:0008741c  addi 0x38,r10,r10
ram:00087420  mov r29,r27
ram:00087422  ld.h 0x0[r10],r16
ram:00087426  movea 0xa0,r28,r15
ram:0008742a  mov r16,r17
ram:0008742c  add r15,r17
ram:0008742e  mov r17,r6
ram:00087430  ld.w 0x4[r10],r14
ram:00087434  mov 0x8743c,lp
ram:0008743a  jmp [r14]
ram:0008743c  cmp r10,r27
ram:0008743e  bne 0x00087450
ram:00087440  movea 0x105,r0,r6
ram:00087444  mov 0x0,r7
ram:00087446  mov 0x0,r8
ram:00087448  jarl 0x0003a250,lp
ram:0008744c  mov 0x1,r11
ram:0008744e  br 0x0008745e
ram:00087450  LAB_ram_00087450: mov r28,r6
ram:00087452  mov r29,r13
ram:00087454  mov r13,r7
ram:00087456  jarl 0x0008f572,lp
ram:0008745a  mov r10,r11
ram:0008745c  zxb r11
ram:0008745e  LAB_ram_0008745e: mov r11,r10
ram:00087460  ld.w 0xc[sp],lp
ram:00087464  ld.w 0x0[sp],r29
ram:00087468  ld.w 0x4[sp],r28
ram:0008746c  ld.w 0x8[sp],r27
ram:00087470  addi 0x10,sp,sp
ram:00087474  jmp [lp]
*/

// diag2_did_04_release_name @ ram:000412c2  (94 bytes)

/* Same as 03F27A for the LS-CAN list (entry CC02C) */

undefined4
diag2_did_04_release_name(undefined4 param_1,undefined4 param_2,char *param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    if (*param_3 == '\x19') {
      memcpy(param_2,s_8_0_1_DS_2_0_3_w734_5_ram_0000855c,*param_3);
    }
    else {
      uVar1 = 0x22;
    }
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000412c2  add -0x8,sp
ram:000412c4  st.w lp,0x4[sp]
ram:000412c8  st.w r29,0x0[sp]
ram:000412cc  mov r7,r11
ram:000412ce  mov r8,r10
ram:000412d0  zxb r9
ram:000412d2  mov 0x0,r29
ram:000412d4  mov r9,r17
ram:000412d6  cmp r0,r17
ram:000412d8  be 0x000412e0
ram:000412da  movea 0x31,r0,r29
ram:000412de  br 0x0004130c
ram:000412e0  LAB_ram_000412e0: mov 0x855c,r16
ram:000412e6  cmp r0,r16
ram:000412e8  be 0x00041308
ram:000412ea  ld.bu 0x0[r10],r15
ram:000412ee  addi -0x19,r15,r0
ram:000412f2  bne 0x00041308
ram:000412f4  mov r11,r6
ram:000412f6  mov 0x855c,r7
ram:000412fc  ld.bu 0x0[r10],r14
ram:00041300  mov r14,r8
ram:00041302  jarl 0x000aacf8,lp
ram:00041306  br 0x0004130c
ram:00041308  LAB_ram_00041308: movea 0x22,r0,r29
ram:0004130c  LAB_ram_0004130c: mov r29,r13
ram:0004130e  mov r13,r11
ram:00041310  zxb r11
ram:00041312  mov r11,r10
ram:00041314  ld.w 0x4[sp],lp
ram:00041318  ld.w 0x0[sp],r29
ram:0004131c  add 0x8,sp
ram:0004131e  jmp [lp]
*/

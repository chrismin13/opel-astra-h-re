// did_92_supplier @ ram:0003fcb2  (80 bytes)

/* DID: 7 characters at 8590 and 00 */

undefined4 did_92_supplier(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,s_DELPH04_ram_00008590,7);
    *(undefined1 *)(param_2 + 7) = 0x30;
    *(undefined1 *)(param_2 + 8) = 0x30;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fcb2  add -0x8,sp
ram:0003fcb4  st.w lp,0x4[sp]
ram:0003fcb8  st.w r29,0x0[sp]
ram:0003fcbc  mov r7,r29
ram:0003fcbe  zxb r9
ram:0003fcc0  mov r9,r17
ram:0003fcc2  cmp r0,r17
ram:0003fcc4  be 0x0003fccc
ram:0003fcc6  movea 0x31,r0,r11
ram:0003fcca  br 0x0003fcf4
ram:0003fccc  LAB_ram_0003fccc: mov r29,r6
ram:0003fcce  mov 0x8590,r7
ram:0003fcd4  mov 0x7,r8
ram:0003fcd6  jarl 0x000aacf8,lp
ram:0003fcda  addi 0x7,r29,r16
ram:0003fcde  movea 0x30,r0,r15
ram:0003fce2  st.b r15,0x0[r16]
ram:0003fce6  addi 0x8,r29,r14
ram:0003fcea  movea 0x30,r0,r13
ram:0003fcee  st.b r13,0x0[r14]
ram:0003fcf2  mov 0x0,r11
ram:0003fcf4  LAB_ram_0003fcf4: mov r11,r10
ram:0003fcf6  ld.w 0x4[sp],lp
ram:0003fcfa  ld.w 0x0[sp],r29
ram:0003fcfe  add 0x8,sp
ram:0003fd00  jmp [lp]
*/

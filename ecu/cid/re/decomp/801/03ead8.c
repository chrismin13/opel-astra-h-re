// did_04_release_name @ ram:0003ead8  (94 bytes)

/* DID 04 (MS-CAN list, entry CBBA4): 25 characters "8.0.1_DS-2.0.3_w736.3"; not in 8.0.0 */

undefined4 did_04_release_name(undefined4 param_1,undefined4 param_2,char *param_3,char param_4)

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
ram:0003ead8  add -0x8,sp
ram:0003eada  st.w lp,0x4[sp]
ram:0003eade  st.w r29,0x0[sp]
ram:0003eae2  mov r7,r11
ram:0003eae4  mov r8,r10
ram:0003eae6  zxb r9
ram:0003eae8  mov 0x0,r29
ram:0003eaea  mov r9,r17
ram:0003eaec  cmp r0,r17
ram:0003eaee  be 0x0003eaf6
ram:0003eaf0  movea 0x31,r0,r29
ram:0003eaf4  br 0x0003eb22
ram:0003eaf6  LAB_ram_0003eaf6: mov 0x855c,r16
ram:0003eafc  cmp r0,r16
ram:0003eafe  be 0x0003eb1e
ram:0003eb00  ld.bu 0x0[r10],r15
ram:0003eb04  addi -0x19,r15,r0
ram:0003eb08  bne 0x0003eb1e
ram:0003eb0a  mov r11,r6
ram:0003eb0c  mov 0x855c,r7
ram:0003eb12  ld.bu 0x0[r10],r14
ram:0003eb16  mov r14,r8
ram:0003eb18  jarl 0x000aacf8,lp
ram:0003eb1c  br 0x0003eb22
ram:0003eb1e  LAB_ram_0003eb1e: movea 0x22,r0,r29
ram:0003eb22  LAB_ram_0003eb22: mov r29,r13
ram:0003eb24  mov r13,r11
ram:0003eb26  zxb r11
ram:0003eb28  mov r11,r10
ram:0003eb2a  ld.w 0x4[sp],lp
ram:0003eb2e  ld.w 0x0[sp],r29
ram:0003eb32  add 0x8,sp
ram:0003eb34  jmp [lp]
*/

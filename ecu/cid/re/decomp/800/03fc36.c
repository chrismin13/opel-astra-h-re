// did_92_supplier @ ram:0003fc36  (80 bytes)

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
ram:0003fc36  add -0x8,sp
ram:0003fc38  st.w lp,0x4[sp]
ram:0003fc3c  st.w r29,0x0[sp]
ram:0003fc40  mov r7,r29
ram:0003fc42  zxb r9
ram:0003fc44  mov r9,r17
ram:0003fc46  cmp r0,r17
ram:0003fc48  be 0x0003fc50
ram:0003fc4a  movea 0x31,r0,r11
ram:0003fc4e  br 0x0003fc78
ram:0003fc50  LAB_ram_0003fc50: mov r29,r6
ram:0003fc52  mov 0x8590,r7
ram:0003fc58  mov 0x7,r8
ram:0003fc5a  jarl 0x000a9e48,lp
ram:0003fc5e  addi 0x7,r29,r16
ram:0003fc62  movea 0x30,r0,r15
ram:0003fc66  st.b r15,0x0[r16]
ram:0003fc6a  addi 0x8,r29,r14
ram:0003fc6e  movea 0x30,r0,r13
ram:0003fc72  st.b r13,0x0[r14]
ram:0003fc76  mov 0x0,r11
ram:0003fc78  LAB_ram_0003fc78: mov r11,r10
ram:0003fc7a  ld.w 0x4[sp],lp
ram:0003fc7e  ld.w 0x0[sp],r29
ram:0003fc82  add 0x8,sp
ram:0003fc84  jmp [lp]
*/

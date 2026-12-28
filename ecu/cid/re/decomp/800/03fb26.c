// did_7B_software_date @ ram:0003fb26  (62 bytes)

/* DID 7B: freeze date, slash, O or U (text of 0416B2) */

undefined4
did_7B_software_date(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = diag_software_identity(param_2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003fb26  add -0x8,sp
ram:0003fb28  st.w lp,0x4[sp]
ram:0003fb2c  st.w r29,0x0[sp]
ram:0003fb30  zxb r9
ram:0003fb32  mov 0x0,r29
ram:0003fb34  mov r9,r17
ram:0003fb36  cmp r0,r17
ram:0003fb38  be 0x0003fb40
ram:0003fb3a  movea 0x31,r0,r29
ram:0003fb3e  br 0x0003fb50
ram:0003fb40  LAB_ram_0003fb40: mov r7,r6
ram:0003fb42  jarl 0x00040c98,lp
ram:0003fb46  mov r10,r11
ram:0003fb48  cmp r0,r11
ram:0003fb4a  bne 0x0003fb50
ram:0003fb4c  movea 0x22,r0,r29
ram:0003fb50  LAB_ram_0003fb50: mov r29,r16
ram:0003fb52  mov r16,r11
ram:0003fb54  zxb r11
ram:0003fb56  mov r11,r10
ram:0003fb58  ld.w 0x4[sp],lp
ram:0003fb5c  ld.w 0x0[sp],r29
ram:0003fb60  add 0x8,sp
ram:0003fb62  jmp [lp]
*/

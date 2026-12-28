// CSetLanguagePage_OnItemSelected @ ram:0009a586  (96 bytes)

/* Back and main page */

undefined1 CSetLanguagePage_OnItemSelected(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (param_2 == -2) {
    CSetLanguagePage_Close(param_1);
    uVar1 = 1;
  }
  else if ((param_2 != '\x02') && (param_2 != '\x05')) {
    if (param_2 == -1) {
      CSetLanguagePage_Close(param_1);
    }
    else {
      uVar1 = CWodPage_OnItemSelected(param_1,param_2);
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009a586  add -0x8,sp
ram:0009a588  st.w lp,0x4[sp]
ram:0009a58c  st.w r29,0x0[sp]
ram:0009a590  mov r6,r11
ram:0009a592  mov r7,r10
ram:0009a594  zxb r10
ram:0009a596  mov 0x1,r29
ram:0009a598  mov r10,r17
ram:0009a59a  addi -0xfe,r17,r0
ram:0009a59e  bne 0x0009a5aa
ram:0009a5a0  mov r11,r6
ram:0009a5a2  jarl 0x0009a432,lp
ram:0009a5a6  mov 0x1,r11
ram:0009a5a8  br 0x0009a5d8
ram:0009a5aa  LAB_ram_0009a5aa: mov r10,r12
ram:0009a5ac  cmp 0x2,r12
ram:0009a5ae  be 0x0009a5d2
ram:0009a5b0  cmp 0x5,r12
ram:0009a5b2  be 0x0009a5d2
ram:0009a5b4  movea 0xff,r0,r18
ram:0009a5b8  cmp r18,r12
ram:0009a5ba  bne 0x0009a5c4
ram:0009a5bc  mov r11,r6
ram:0009a5be  jarl 0x0009a432,lp
ram:0009a5c2  br 0x0009a5d2
ram:0009a5c4  LAB_ram_0009a5c4: mov r11,r6
ram:0009a5c6  mov r10,r16
ram:0009a5c8  mov r16,r7
ram:0009a5ca  jarl 0x0008d2b8,lp
ram:0009a5ce  mov r10,r11
ram:0009a5d0  mov r11,r29
ram:0009a5d2  LAB_ram_0009a5d2: mov r29,r15
ram:0009a5d4  mov r15,r11
ram:0009a5d6  zxb r11
ram:0009a5d8  LAB_ram_0009a5d8: mov r11,r10
ram:0009a5da  ld.w 0x4[sp],lp
ram:0009a5de  ld.w 0x0[sp],r29
ram:0009a5e2  add 0x8,sp
ram:0009a5e4  jmp [lp]
*/

// FUN_ram_00032b4a @ ram:00032b4a  (300 bytes)

bool FUN_ram_00032b4a(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  uVar1 = FUN_ram_000bdea0(&DAT_ram_01045b0f);
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("CheckCtrl: CheckCtrl [CANsignal: cc_id] [value]\r\n");
      shell_print("Simulate a CAN signal to activate/deactivate a check control popup \r\n");
      shell_print("CANsignal = CC_ID of CAN signal (CC_ID between 1 and 46) \r\n");
      shell_print("value = [0/1]: 0 indicates ok and 1 indicates error \r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c51c8);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"CheckCtrl");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000bd606(param_2,"checkctrl");
    bVar3 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    iVar2 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c51c4);
    if (iVar2 == 0) {
      FUN_ram_00089e64(uVar1,1);
    }
    else {
      iVar2 = FUN_ram_000bd606(&DAT_ram_01045b5f,&DAT_ram_000c51c6);
      if (iVar2 == 0) {
        FUN_ram_00089e64(uVar1,0);
      }
    }
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00032b4a  addi -0x14,sp,sp
ram:00032b4e  st.w lp,0x10[sp]
ram:00032b52  st.w r26,0xc[sp]
ram:00032b56  st.w r27,0x8[sp]
ram:00032b5a  st.w r28,0x4[sp]
ram:00032b5e  st.w r29,0x0[sp]
ram:00032b62  mov r6,r26
ram:00032b64  mov r7,r28
ram:00032b66  mov 0x0,r29
ram:00032b68  mov 0x1045abf,r16
ram:00032b6e  addi 0x50,r16,r17
ram:00032b72  mov r17,r6
ram:00032b74  jarl 0x000bdea0,lp
ram:00032b78  mov r10,r11
ram:00032b7a  sxb r11
ram:00032b7c  mov r11,r27
ram:00032b7e  mov r26,r11
ram:00032b80  cmp 0x3,r11
ram:00032b82  bnc 0x00032b8e
ram:00032b84  cmp r0,r11
ram:00032b86  be 0x00032bd2
ram:00032b88  cmp 0x2,r11
ram:00032b8a  be 0x00032bc2
ram:00032b8c  br 0x00032c54
ram:00032b8e  LAB_ram_00032b8e: cmp 0x4,r11
ram:00032b90  bc 0x00032b9a
ram:00032b92  be 0x00032baa
ram:00032b94  cmp 0x5,r11
ram:00032b96  be 0x00032bfe
ram:00032b98  br 0x00032c54
ram:00032b9a  LAB_ram_00032b9a: mov r28,r6
ram:00032b9c  mov 0xc5208,r7
ram:00032ba2  jarl 0x000bd5f2,lp
ram:00032ba6  mov 0x1,r29
ram:00032ba8  br 0x00032c54
ram:00032baa  LAB_ram_00032baa: mov r28,r6
ram:00032bac  mov 0xc5214,r7
ram:00032bb2  jarl 0x000bd606,lp
ram:00032bb6  mov r10,r11
ram:00032bb8  cmp r0,r11
ram:00032bba  setfe r11
ram:00032bbe  mov r11,r29
ram:00032bc0  br 0x00032c54
ram:00032bc2  LAB_ram_00032bc2: mov r28,r6
ram:00032bc4  mov 0xc51c8,r7
ram:00032bca  jarl 0x000bd5f2,lp
ram:00032bce  mov 0x1,r29
ram:00032bd0  br 0x00032c54
ram:00032bd2  LAB_ram_00032bd2: mov 0xc5220,r6
ram:00032bd8  jarl 0x0002f284,lp
ram:00032bdc  mov 0xc528c,r6
ram:00032be2  jarl 0x0002f284,lp
ram:00032be6  mov 0xc51cc,r6
ram:00032bec  jarl 0x0002f284,lp
ram:00032bf0  mov 0xc5254,r6
ram:00032bf6  jarl 0x0002f284,lp
ram:00032bfa  mov 0x1,r29
ram:00032bfc  br 0x00032c54
ram:00032bfe  LAB_ram_00032bfe: mov 0x1045abf,r14
ram:00032c04  addi 0xa0,r14,r15
ram:00032c08  mov r15,r6
ram:00032c0a  mov 0xc51c4,r7
ram:00032c10  jarl 0x000bd606,lp
ram:00032c14  cmp r0,r10
ram:00032c16  bne 0x00032c28
ram:00032c18  mov r27,r13
ram:00032c1a  zxb r13
ram:00032c1c  mov r13,r12
ram:00032c1e  mov r12,r6
ram:00032c20  mov 0x1,r7
ram:00032c22  jarl 0x00089e64,lp
ram:00032c26  br 0x00032c52
ram:00032c28  LAB_ram_00032c28: mov 0x1045abf,r10
ram:00032c2e  addi 0xa0,r10,r11
ram:00032c32  mov r11,r6
ram:00032c34  mov 0xc51c6,r7
ram:00032c3a  jarl 0x000bd606,lp
ram:00032c3e  mov r10,r11
ram:00032c40  cmp r0,r11
ram:00032c42  bne 0x00032c52
ram:00032c44  mov r27,r17
ram:00032c46  zxb r17
ram:00032c48  mov r17,r16
ram:00032c4a  mov r16,r6
ram:00032c4c  mov 0x0,r7
ram:00032c4e  jarl 0x00089e64,lp
ram:00032c52  LAB_ram_00032c52: mov 0x1,r29
ram:00032c54  LAB_ram_00032c54: mov r29,r15
ram:00032c56  mov r15,r11
ram:00032c58  zxb r11
ram:00032c5a  mov r11,r10
ram:00032c5c  ld.w 0x10[sp],lp
ram:00032c60  ld.w 0x0[sp],r29
ram:00032c64  ld.w 0x4[sp],r28
ram:00032c68  ld.w 0x8[sp],r27
ram:00032c6c  ld.w 0xc[sp],r26
ram:00032c70  addi 0x14,sp,sp
ram:00032c74  jmp [lp]
*/

// CFuCC_OnMessage @ ram:00086b64  (212 bytes)

/* 0x19 every 500 ms work, 0x3B power state, 0x5B and 0x70 display answers, 0x105 OK key */

void CFuCC_OnMessage(uint param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x5b) {
    if (param_1 == 0x19) {
      uVar2 = CFuCC_Instance();
      CFuCC_ReadIgnition(uVar2);
      uVar2 = CFuCC_Instance();
      CFuCC_Execute(uVar2);
      alarm_set(0x19,500,8);
    }
    else if (param_1 == 0x3b) {
      uVar2 = CFuCC_Instance();
      CFuCC_OnPowerState(uVar2,param_2,param_3);
    }
  }
  else if (param_1 == 0x5b) {
    uVar2 = CFuCC_Instance();
    CFuBase_HandleBaseMessage(uVar2,0x4e,param_2,param_3);
  }
  else if (param_1 == 0x70) {
    uVar2 = CFuCC_Instance();
    CFuBase_HandleBaseMessage(uVar2,0x70,param_2,param_3);
  }
  else if (param_1 == 0x105) {
    iVar1 = CFuCC_Instance();
    **(undefined1 **)(iVar1 + 0xa00) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00086b64  add -0xc,sp
ram:00086b66  st.w lp,0x8[sp]
ram:00086b6a  st.w r28,0x4[sp]
ram:00086b6e  st.w r29,0x0[sp]
ram:00086b72  mov r7,r28
ram:00086b74  mov r8,r29
ram:00086b76  zxb r29
ram:00086b78  mov r6,r10
ram:00086b7a  movea 0x5b,r0,r18
ram:00086b7e  cmp r18,r10
ram:00086b80  bnc 0x00086b9a
ram:00086b82  movea 0x19,r0,r18
ram:00086b86  cmp r18,r10
ram:00086b88  be 0x00086bb4
ram:00086b8a  movea 0x3b,r0,r18
ram:00086b8e  cmp r18,r10
ram:00086b90  be 0x00086c18
ram:00086b92  movea 0x4a,r0,r18
ram:00086b96  cmp r18,r10
ram:00086b98  br 0x00086c28
ram:00086b9a  LAB_ram_00086b9a: movea 0x5b,r0,r18
ram:00086b9e  cmp r18,r10
ram:00086ba0  be 0x00086bd8
ram:00086ba2  movea 0x70,r0,r18
ram:00086ba6  cmp r18,r10
ram:00086ba8  be 0x00086bf0
ram:00086baa  movea 0x105,r0,r18
ram:00086bae  cmp r18,r10
ram:00086bb0  be 0x00086c08
ram:00086bb2  br 0x00086c28
ram:00086bb4  LAB_ram_00086bb4: jarl 0x00086c54,lp
ram:00086bb8  mov r10,r6
ram:00086bba  jarl 0x00088dd2,lp
ram:00086bbe  jarl 0x00086c54,lp
ram:00086bc2  mov r10,r6
ram:00086bc4  jarl 0x00088bc6,lp
ram:00086bc8  movea 0x19,r0,r6
ram:00086bcc  movea 0x1f4,r0,r7
ram:00086bd0  mov 0x8,r8
ram:00086bd2  jarl 0x0003a03c,lp
ram:00086bd6  br 0x00086c28
ram:00086bd8  LAB_ram_00086bd8: jarl 0x00086c54,lp
ram:00086bdc  mov r10,r6
ram:00086bde  mov r28,r8
ram:00086be0  mov r29,r17
ram:00086be2  mov r17,r16
ram:00086be4  mov r16,r9
ram:00086be6  movea 0x4e,r0,r7
ram:00086bea  jarl 0x0008ffc2,lp
ram:00086bee  br 0x00086c28
ram:00086bf0  LAB_ram_00086bf0: jarl 0x00086c54,lp
ram:00086bf4  mov r10,r6
ram:00086bf6  mov r28,r8
ram:00086bf8  mov r29,r15
ram:00086bfa  mov r15,r14
ram:00086bfc  mov r14,r9
ram:00086bfe  movea 0x70,r0,r7
ram:00086c02  jarl 0x0008ffc2,lp
ram:00086c06  br 0x00086c28
ram:00086c08  LAB_ram_00086c08: jarl 0x00086c54,lp
ram:00086c0c  ld.w 0xa00[r10],r13
ram:00086c10  mov 0x1,r12
ram:00086c12  st.b r12,0x0[r13]
ram:00086c16  br 0x00086c28
ram:00086c18  LAB_ram_00086c18: jarl 0x00086c54,lp
ram:00086c1c  mov r10,r6
ram:00086c1e  mov r28,r7
ram:00086c20  mov r29,r11
ram:00086c22  mov r11,r8
ram:00086c24  jarl 0x00089350,lp
ram:00086c28  LAB_ram_00086c28: ld.w 0x8[sp],lp
ram:00086c2c  ld.w 0x0[sp],r29
ram:00086c30  ld.w 0x4[sp],r28
ram:00086c34  add 0xc,sp
ram:00086c36  jmp [lp]
*/

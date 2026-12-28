// Isf_OnRadioSendError @ ram:0009f590  (116 bytes)

/* Transfer to the radio failed */

void Isf_OnRadioSendError(int param_1)

{
  uint uVar1;
  undefined1 uStack_5;
  
  if (param_1 != 0) {
    uVar1 = Isf_GetState(0x41);
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        uStack_5 = 2;
        cs_post_message(0xe7,&uStack_5,1);
        Isf_SetState(0x41,0);
        Isf_CancelAlarm(0x41);
      }
      else if (uVar1 < 5) {
        uStack_5 = 2;
        cs_post_message(0xdf,&uStack_5,1);
        Isf_SetState(0x41,0);
        Isf_CancelAlarm(0x41);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009f590  add -0x8,sp
ram:0009f592  st.w lp,0x4[sp]
ram:0009f596  cmp r0,r6
ram:0009f598  be 0x0009f5fc
ram:0009f59a  movea 0x41,r0,r6
ram:0009f59e  jarl 0x0009fb0c,lp
ram:0009f5a2  cmp 0x1,r10
ram:0009f5a4  bc 0x0009f5fc
ram:0009f5a6  be 0x0009f5ae
ram:0009f5a8  cmp 0x4,r10
ram:0009f5aa  bnh 0x0009f5d6
ram:0009f5ac  br 0x0009f5fc
ram:0009f5ae  LAB_ram_0009f5ae: mov 0x2,r17
ram:0009f5b0  st.b r17,0x3[sp]
ram:0009f5b4  movea 0xe7,r0,r6
ram:0009f5b8  movea 0x3,sp,r7
ram:0009f5bc  mov 0x1,r8
ram:0009f5be  jarl 0x00039be2,lp
ram:0009f5c2  movea 0x41,r0,r6
ram:0009f5c6  mov 0x0,r7
ram:0009f5c8  jarl 0x0009fad4,lp
ram:0009f5cc  movea 0x41,r0,r6
ram:0009f5d0  jarl 0x0009f6f0,lp
ram:0009f5d4  br 0x0009f5fc
ram:0009f5d6  LAB_ram_0009f5d6: mov 0x2,r16
ram:0009f5d8  st.b r16,0x3[sp]
ram:0009f5dc  movea 0xdf,r0,r6
ram:0009f5e0  movea 0x3,sp,r7
ram:0009f5e4  mov 0x1,r8
ram:0009f5e6  jarl 0x00039be2,lp
ram:0009f5ea  movea 0x41,r0,r6
ram:0009f5ee  mov 0x0,r7
ram:0009f5f0  jarl 0x0009fad4,lp
ram:0009f5f4  movea 0x41,r0,r6
ram:0009f5f8  jarl 0x0009f6f0,lp
ram:0009f5fc  LAB_ram_0009f5fc: ld.w 0x4[sp],lp
ram:0009f600  add 0x8,sp
ram:0009f602  jmp [lp]
*/

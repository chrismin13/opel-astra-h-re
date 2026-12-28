// FuBC_ShowPopup @ ram:00072af0  (90 bytes)

/* Builds and sends a popup if FuBC owns the popup area */

void FuBC_ShowPopup(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuBase_IsShown(param_1,1);
  if (iVar1 != 0) {
    iVar1 = CFuBase_ShowPopup(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not build popup\n");
    }
    else {
      *(undefined4 *)(param_1 + 0x10a4) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00072af0  add -0xc,sp
ram:00072af2  st.w lp,0x8[sp]
ram:00072af6  st.w r28,0x4[sp]
ram:00072afa  st.w r29,0x0[sp]
ram:00072afe  mov r6,r29
ram:00072b00  mov r7,r28
ram:00072b02  mov r29,r6
ram:00072b04  mov 0x1,r7
ram:00072b06  jarl 0x00090166,lp
ram:00072b0a  cmp r0,r10
ram:00072b0c  be 0x00072b3a
ram:00072b0e  mov r29,r6
ram:00072b10  mov r28,r7
ram:00072b12  jarl 0x0008f1c2,lp
ram:00072b16  cmp r0,r10
ram:00072b18  be 0x00072b20
ram:00072b1a  st.w r28,0x10a4[r29]
ram:00072b1e  br 0x00072b3a
ram:00072b20  LAB_ram_00072b20: ld.w 0x5c[r29],r6
ram:00072b24  jarl 0x0002e140,lp
ram:00072b28  mov r10,r6
ram:00072b2a  mov 0x1,r7
ram:00072b2c  jarl 0x0002e1d4,lp
ram:00072b30  mov 0xd00f0,r6
ram:00072b36  jarl 0x0002e230,lp
ram:00072b3a  LAB_ram_00072b3a: ld.w 0x8[sp],lp
ram:00072b3e  ld.w 0x0[sp],r29
ram:00072b42  ld.w 0x4[sp],r28
ram:00072b46  add 0xc,sp
ram:00072b48  jmp [lp]
*/

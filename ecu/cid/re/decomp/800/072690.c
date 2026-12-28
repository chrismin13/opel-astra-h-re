// FuBC_ShowPopup @ ram:00072690  (90 bytes)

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
      *(undefined4 *)(param_1 + 0xf80) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00072690  add -0xc,sp
ram:00072692  st.w lp,0x8[sp]
ram:00072696  st.w r28,0x4[sp]
ram:0007269a  st.w r29,0x0[sp]
ram:0007269e  mov r6,r29
ram:000726a0  mov r7,r28
ram:000726a2  mov r29,r6
ram:000726a4  mov 0x1,r7
ram:000726a6  jarl 0x0008f6b8,lp
ram:000726aa  cmp r0,r10
ram:000726ac  be 0x000726da
ram:000726ae  mov r29,r6
ram:000726b0  mov r28,r7
ram:000726b2  jarl 0x0008e714,lp
ram:000726b6  cmp r0,r10
ram:000726b8  be 0x000726c0
ram:000726ba  st.w r28,0xf80[r29]
ram:000726be  br 0x000726da
ram:000726c0  LAB_ram_000726c0: ld.w 0x5c[r29],r6
ram:000726c4  jarl 0x0002e12e,lp
ram:000726c8  mov r10,r6
ram:000726ca  mov 0x1,r7
ram:000726cc  jarl 0x0002e1c2,lp
ram:000726d0  mov 0xcf0d0,r6
ram:000726d6  jarl 0x0002e21e,lp
ram:000726da  LAB_ram_000726da: ld.w 0x8[sp],lp
ram:000726de  ld.w 0x0[sp],r29
ram:000726e2  ld.w 0x4[sp],r28
ram:000726e6  add 0xc,sp
ram:000726e8  jmp [lp]
*/

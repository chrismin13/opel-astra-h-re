// FuRuCom_OnWodReceived @ ram:0006d684  (58 bytes)

/* ISO-TP receive callback for display texts, posts FURUCOM_TP_WOD_IND (0x7C) */

void FuRuCom_OnWodReceived(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    iVar1 = cs_post_message(0x7c,&local_8,4);
    if (iVar1 == 0) {
      tp_free_buffer(local_8);
    }
  }
  else {
    tp_free_buffer(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006d684  add -0x8,sp
ram:0006d686  st.w lp,0x4[sp]
ram:0006d68a  st.w r6,0x0[sp]
ram:0006d68e  cmp r0,r7
ram:0006d690  bne 0x0006d6ae
ram:0006d692  movea 0x0,sp,r7
ram:0006d696  movea 0x7c,r0,r6
ram:0006d69a  mov 0x4,r8
ram:0006d69c  jarl 0x00039c00,lp
ram:0006d6a0  cmp r0,r10
ram:0006d6a2  bne 0x0006d6b6
ram:0006d6a4  ld.w 0x0[sp],r6
ram:0006d6a8  jarl 0x00022ada,lp
ram:0006d6ac  br 0x0006d6b6
ram:0006d6ae  LAB_ram_0006d6ae: ld.w 0x0[sp],r6
ram:0006d6b2  jarl 0x00022ada,lp
ram:0006d6b6  LAB_ram_0006d6b6: ld.w 0x4[sp],lp
ram:0006d6ba  add 0x8,sp
ram:0006d6bc  jmp [lp]
*/

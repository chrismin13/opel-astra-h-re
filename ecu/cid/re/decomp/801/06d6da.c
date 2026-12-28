// FuRuCom_OnFudeReceived @ ram:0006d6da  (58 bytes)

/* ISO-TP receive callback for function-unit data exchange, posts FURUCOM_FUDE_IND (0x7E) */

void FuRuCom_OnFudeReceived(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    iVar1 = cs_post_message(0x7e,&local_8,4);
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
ram:0006d6da  add -0x8,sp
ram:0006d6dc  st.w lp,0x4[sp]
ram:0006d6e0  st.w r6,0x0[sp]
ram:0006d6e4  cmp r0,r7
ram:0006d6e6  bne 0x0006d704
ram:0006d6e8  movea 0x0,sp,r7
ram:0006d6ec  movea 0x7e,r0,r6
ram:0006d6f0  mov 0x4,r8
ram:0006d6f2  jarl 0x00039c00,lp
ram:0006d6f6  cmp r0,r10
ram:0006d6f8  bne 0x0006d70c
ram:0006d6fa  ld.w 0x0[sp],r6
ram:0006d6fe  jarl 0x00022ada,lp
ram:0006d702  br 0x0006d70c
ram:0006d704  LAB_ram_0006d704: ld.w 0x0[sp],r6
ram:0006d708  jarl 0x00022ada,lp
ram:0006d70c  LAB_ram_0006d70c: ld.w 0x4[sp],lp
ram:0006d710  add 0x8,sp
ram:0006d712  jmp [lp]
*/

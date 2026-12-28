// FuRuCom_OnFudeReceived @ ram:0006d536  (58 bytes)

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
ram:0006d536  add -0x8,sp
ram:0006d538  st.w lp,0x4[sp]
ram:0006d53c  st.w r6,0x0[sp]
ram:0006d540  cmp r0,r7
ram:0006d542  bne 0x0006d560
ram:0006d544  movea 0x0,sp,r7
ram:0006d548  movea 0x7e,r0,r6
ram:0006d54c  mov 0x4,r8
ram:0006d54e  jarl 0x00039be2,lp
ram:0006d552  cmp r0,r10
ram:0006d554  bne 0x0006d568
ram:0006d556  ld.w 0x0[sp],r6
ram:0006d55a  jarl 0x00022ada,lp
ram:0006d55e  br 0x0006d568
ram:0006d560  LAB_ram_0006d560: ld.w 0x0[sp],r6
ram:0006d564  jarl 0x00022ada,lp
ram:0006d568  LAB_ram_0006d568: ld.w 0x4[sp],lp
ram:0006d56c  add 0x8,sp
ram:0006d56e  jmp [lp]
*/

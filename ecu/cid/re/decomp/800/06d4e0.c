// FuRuCom_OnWodReceived @ ram:0006d4e0  (58 bytes)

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
ram:0006d4e0  add -0x8,sp
ram:0006d4e2  st.w lp,0x4[sp]
ram:0006d4e6  st.w r6,0x0[sp]
ram:0006d4ea  cmp r0,r7
ram:0006d4ec  bne 0x0006d50a
ram:0006d4ee  movea 0x0,sp,r7
ram:0006d4f2  movea 0x7c,r0,r6
ram:0006d4f6  mov 0x4,r8
ram:0006d4f8  jarl 0x00039be2,lp
ram:0006d4fc  cmp r0,r10
ram:0006d4fe  bne 0x0006d512
ram:0006d500  ld.w 0x0[sp],r6
ram:0006d504  jarl 0x00022ada,lp
ram:0006d508  br 0x0006d512
ram:0006d50a  LAB_ram_0006d50a: ld.w 0x0[sp],r6
ram:0006d50e  jarl 0x00022ada,lp
ram:0006d512  LAB_ram_0006d512: ld.w 0x4[sp],lp
ram:0006d516  add 0x8,sp
ram:0006d518  jmp [lp]
*/

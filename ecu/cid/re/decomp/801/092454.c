// CFuMain_OnKey @ ram:00092454  (128 bytes)

/* 0xE0 (main) and 0xFF (settings: asks function unit 0x0D for the display) */

void CFuMain_OnKey(int param_1,char param_2,int param_3)

{
  int iVar1;
  
  iVar1 = cfg_e0_bit0();
  if (((iVar1 == 0) || (param_2 != -0x20)) || (param_3 != 0)) {
    if ((param_2 == -1) && (param_3 == 0)) {
      CFuBase_RequestDataExchange(param_1,0xd,0x80,2);
    }
  }
  else {
    iVar1 = get_696_b4_5();
    if (iVar1 != 0) {
      fu_request_display(param_1,200,0,0);
    }
    FuMain_select_tab(param_1 + 0x74,1);
  }
  return;
}


/* ---- disassembly ----
ram:00092454  add -0x10,sp
ram:00092456  st.w lp,0xc[sp]
ram:0009245a  st.w r27,0x8[sp]
ram:0009245e  st.w r28,0x4[sp]
ram:00092462  st.w r29,0x0[sp]
ram:00092466  mov r6,r28
ram:00092468  mov r7,r29
ram:0009246a  zxb r29
ram:0009246c  mov r8,r27
ram:0009246e  jarl 0x000392aa,lp
ram:00092472  cmp r0,r10
ram:00092474  be 0x000924a4
ram:00092476  mov r29,r17
ram:00092478  addi -0xe0,r17,r0
ram:0009247c  bne 0x000924a4
ram:0009247e  cmp r0,r27
ram:00092480  bne 0x000924a4
ram:00092482  jarl 0x00039456,lp
ram:00092486  cmp r0,r10
ram:00092488  be 0x00092498
ram:0009248a  mov r28,r6
ram:0009248c  movea 0xc8,r0,r7
ram:00092490  mov 0x0,r8
ram:00092492  mov 0x0,r9
ram:00092494  jarl 0x0008ea04,lp
ram:00092498  LAB_ram_00092498: movea 0x74,r28,r6
ram:0009249c  mov 0x1,r7
ram:0009249e  jarl 0x00093856,lp
ram:000924a2  br 0x000924be
ram:000924a4  LAB_ram_000924a4: mov r29,r16
ram:000924a6  addi -0xff,r16,r0
ram:000924aa  bne 0x000924be
ram:000924ac  cmp r0,r27
ram:000924ae  bne 0x000924be
ram:000924b0  mov r28,r6
ram:000924b2  mov 0xd,r7
ram:000924b4  movea 0x80,r0,r8
ram:000924b8  mov 0x2,r9
ram:000924ba  jarl 0x0008edb8,lp
ram:000924be  LAB_ram_000924be: ld.w 0xc[sp],lp
ram:000924c2  ld.w 0x0[sp],r29
ram:000924c6  ld.w 0x4[sp],r28
ram:000924ca  ld.w 0x8[sp],r27
ram:000924ce  addi 0x10,sp,sp
ram:000924d2  jmp [lp]
*/

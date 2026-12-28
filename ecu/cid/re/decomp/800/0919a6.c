// CFuMain_OnKey @ ram:000919a6  (128 bytes)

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
ram:000919a6  add -0x10,sp
ram:000919a8  st.w lp,0xc[sp]
ram:000919ac  st.w r27,0x8[sp]
ram:000919b0  st.w r28,0x4[sp]
ram:000919b4  st.w r29,0x0[sp]
ram:000919b8  mov r6,r28
ram:000919ba  mov r7,r29
ram:000919bc  zxb r29
ram:000919be  mov r8,r27
ram:000919c0  jarl 0x00039298,lp
ram:000919c4  cmp r0,r10
ram:000919c6  be 0x000919f6
ram:000919c8  mov r29,r17
ram:000919ca  addi -0xe0,r17,r0
ram:000919ce  bne 0x000919f6
ram:000919d0  cmp r0,r27
ram:000919d2  bne 0x000919f6
ram:000919d4  jarl 0x00039438,lp
ram:000919d8  cmp r0,r10
ram:000919da  be 0x000919ea
ram:000919dc  mov r28,r6
ram:000919de  movea 0xc8,r0,r7
ram:000919e2  mov 0x0,r8
ram:000919e4  mov 0x0,r9
ram:000919e6  jarl 0x0008df56,lp
ram:000919ea  LAB_ram_000919ea: movea 0x74,r28,r6
ram:000919ee  mov 0x1,r7
ram:000919f0  jarl 0x00092da8,lp
ram:000919f4  br 0x00091a10
ram:000919f6  LAB_ram_000919f6: mov r29,r16
ram:000919f8  addi -0xff,r16,r0
ram:000919fc  bne 0x00091a10
ram:000919fe  cmp r0,r27
ram:00091a00  bne 0x00091a10
ram:00091a02  mov r28,r6
ram:00091a04  mov 0xd,r7
ram:00091a06  movea 0x80,r0,r8
ram:00091a0a  mov 0x2,r9
ram:00091a0c  jarl 0x0008e30a,lp
ram:00091a10  LAB_ram_00091a10: ld.w 0xc[sp],lp
ram:00091a14  ld.w 0x0[sp],r29
ram:00091a18  ld.w 0x4[sp],r28
ram:00091a1c  ld.w 0x8[sp],r27
ram:00091a20  addi 0x10,sp,sp
ram:00091a24  jmp [lp]
*/

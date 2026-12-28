// CTimerOptScreen_Execute @ ram:000821d2  (92 bytes)

/* Redraw every 500 ms while open */

void CTimerOptScreen_Execute(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if ((uint)param_1[0x152] <= DAT_ram_010d3fac) {
    uVar1 = FuBC_get();
    CFuBase_UpdateScreen(uVar1);
    param_1[0x152] = param_1[0x152] + 500;
  }
  return;
}


/* ---- disassembly ----
ram:000821d2  add -0x8,sp
ram:000821d4  st.w lp,0x4[sp]
ram:000821d8  st.w r29,0x0[sp]
ram:000821dc  mov r6,r29
ram:000821de  ld.w 0x0[r29],r10
ram:000821e2  addi 0x18,r10,r10
ram:000821e6  ld.h 0x0[r10],r16
ram:000821ea  mov r16,r17
ram:000821ec  add r29,r17
ram:000821ee  mov r17,r6
ram:000821f0  ld.w 0x4[r10],r15
ram:000821f4  mov 0x821fc,lp
ram:000821fa  jmp [r15]
ram:000821fc  movhi 0x10d,r0,r14
ram:00082200  ld.w 0x3fac[r14],r14
ram:00082204  ld.w 0x548[r29],r13
ram:00082208  cmp r14,r13
ram:0008220a  bh 0x00082222
ram:0008220c  jarl 0x00071a1c,lp
ram:00082210  mov r10,r6
ram:00082212  jarl 0x0008e870,lp
ram:00082216  ld.w 0x548[r29],r12
ram:0008221a  addi 0x1f4,r12,r12
ram:0008221e  st.w r12,0x548[r29]
ram:00082222  LAB_ram_00082222: ld.w 0x4[sp],lp
ram:00082226  ld.w 0x0[sp],r29
ram:0008222a  add 0x8,sp
ram:0008222c  jmp [lp]
*/

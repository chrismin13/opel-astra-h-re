// FUN_ram_000759d0 @ ram:000759d0  (118 bytes)

uint FUN_ram_000759d0(int param_1)

{
  int iVar1;
  uint local_c;
  
  local_c = 0;
  iVar1 = FUN_ram_00070fae(param_1);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    local_c = *(uint *)(param_1 + 0x68);
    FUN_ram_00075ad8(param_1,&local_c);
    local_c = local_c / 1000;
  }
  else {
    local_c = *(uint *)(param_1 + 0x68);
    FUN_ram_00075ad8(param_1,&local_c);
    local_c = local_c / 0x649;
  }
  return local_c;
}


/* ---- disassembly ----
ram:000759d0  add -0xc,sp
ram:000759d2  st.w lp,0x8[sp]
ram:000759d6  st.w r29,0x4[sp]
ram:000759da  mov r6,r29
ram:000759dc  st.w r0,0x0[sp]
ram:000759e0  mov r29,r6
ram:000759e2  jarl 0x00070fae,lp
ram:000759e6  cmp r0,r10
ram:000759e8  be 0x000759ee
ram:000759ea  cmp 0x1,r10
ram:000759ec  bne 0x00075a12
ram:000759ee  LAB_ram_000759ee: ld.w 0x68[r29],r17
ram:000759f2  st.w r17,0x0[sp]
ram:000759f6  mov r29,r6
ram:000759f8  movea 0x0,sp,r7
ram:000759fc  jarl 0x00075ad8,lp
ram:00075a00  ld.w 0x0[sp],r16
ram:00075a04  movea 0x3e8,r0,r15
ram:00075a08  divu r15,r16,r0
ram:00075a0c  st.w r16,0x0[sp]
ram:00075a10  br 0x00075a34
ram:00075a12  LAB_ram_00075a12: ld.w 0x68[r29],r14
ram:00075a16  st.w r14,0x0[sp]
ram:00075a1a  mov r29,r6
ram:00075a1c  movea 0x0,sp,r7
ram:00075a20  jarl 0x00075ad8,lp
ram:00075a24  ld.w 0x0[sp],r13
ram:00075a28  movea 0x649,r0,r12
ram:00075a2c  divu r12,r13,r0
ram:00075a30  st.w r13,0x0[sp]
ram:00075a34  LAB_ram_00075a34: ld.w 0x0[sp],r11
ram:00075a38  mov r11,r10
ram:00075a3a  ld.w 0x8[sp],lp
ram:00075a3e  ld.w 0x4[sp],r29
ram:00075a42  add 0xc,sp
ram:00075a44  jmp [lp]
*/

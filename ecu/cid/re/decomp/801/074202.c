// CTripDistance_InTenths @ ram:00074202  (118 bytes)

/* Distance in 0.1 km, or 0.1 miles (divided by 1609) */

uint CTripDistance_InTenths(int param_1)

{
  int iVar1;
  uint local_c;
  
  local_c = 0;
  iVar1 = CBcFunction_GetUnits(param_1);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    local_c = *(uint *)(param_1 + 0x68);
    CTripDistance_LimitRollover(param_1,&local_c);
    local_c = local_c / 1000;
  }
  else {
    local_c = *(uint *)(param_1 + 0x68);
    CTripDistance_LimitRollover(param_1,&local_c);
    local_c = local_c / 0x649;
  }
  return local_c;
}


/* ---- disassembly ----
ram:00074202  add -0xc,sp
ram:00074204  st.w lp,0x8[sp]
ram:00074208  st.w r29,0x4[sp]
ram:0007420c  mov r6,r29
ram:0007420e  st.w r0,0x0[sp]
ram:00074212  mov r29,r6
ram:00074214  jarl 0x0006f7e0,lp
ram:00074218  cmp r0,r10
ram:0007421a  be 0x00074220
ram:0007421c  cmp 0x1,r10
ram:0007421e  bne 0x00074244
ram:00074220  LAB_ram_00074220: ld.w 0x68[r29],r17
ram:00074224  st.w r17,0x0[sp]
ram:00074228  mov r29,r6
ram:0007422a  movea 0x0,sp,r7
ram:0007422e  jarl 0x0007430a,lp
ram:00074232  ld.w 0x0[sp],r16
ram:00074236  movea 0x3e8,r0,r15
ram:0007423a  divu r15,r16,r0
ram:0007423e  st.w r16,0x0[sp]
ram:00074242  br 0x00074266
ram:00074244  LAB_ram_00074244: ld.w 0x68[r29],r14
ram:00074248  st.w r14,0x0[sp]
ram:0007424c  mov r29,r6
ram:0007424e  movea 0x0,sp,r7
ram:00074252  jarl 0x0007430a,lp
ram:00074256  ld.w 0x0[sp],r13
ram:0007425a  movea 0x649,r0,r12
ram:0007425e  divu r12,r13,r0
ram:00074262  st.w r13,0x0[sp]
ram:00074266  LAB_ram_00074266: ld.w 0x0[sp],r11
ram:0007426a  mov r11,r10
ram:0007426c  ld.w 0x8[sp],lp
ram:00074270  ld.w 0x4[sp],r29
ram:00074274  add 0xc,sp
ram:00074276  jmp [lp]
*/

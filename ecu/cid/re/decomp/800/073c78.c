// CTripDistance_InTenths @ ram:00073c78  (118 bytes)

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
ram:00073c78  add -0xc,sp
ram:00073c7a  st.w lp,0x8[sp]
ram:00073c7e  st.w r29,0x4[sp]
ram:00073c82  mov r6,r29
ram:00073c84  st.w r0,0x0[sp]
ram:00073c88  mov r29,r6
ram:00073c8a  jarl 0x0006f63c,lp
ram:00073c8e  cmp r0,r10
ram:00073c90  be 0x00073c96
ram:00073c92  cmp 0x1,r10
ram:00073c94  bne 0x00073cba
ram:00073c96  LAB_ram_00073c96: ld.w 0x68[r29],r17
ram:00073c9a  st.w r17,0x0[sp]
ram:00073c9e  mov r29,r6
ram:00073ca0  movea 0x0,sp,r7
ram:00073ca4  jarl 0x00073d80,lp
ram:00073ca8  ld.w 0x0[sp],r16
ram:00073cac  movea 0x3e8,r0,r15
ram:00073cb0  divu r15,r16,r0
ram:00073cb4  st.w r16,0x0[sp]
ram:00073cb8  br 0x00073cdc
ram:00073cba  LAB_ram_00073cba: ld.w 0x68[r29],r14
ram:00073cbe  st.w r14,0x0[sp]
ram:00073cc2  mov r29,r6
ram:00073cc4  movea 0x0,sp,r7
ram:00073cc8  jarl 0x00073d80,lp
ram:00073ccc  ld.w 0x0[sp],r13
ram:00073cd0  movea 0x649,r0,r12
ram:00073cd4  divu r12,r13,r0
ram:00073cd8  st.w r13,0x0[sp]
ram:00073cdc  LAB_ram_00073cdc: ld.w 0x0[sp],r11
ram:00073ce0  mov r11,r10
ram:00073ce2  ld.w 0x8[sp],lp
ram:00073ce6  ld.w 0x4[sp],r29
ram:00073cea  add 0xc,sp
ram:00073cec  jmp [lp]
*/

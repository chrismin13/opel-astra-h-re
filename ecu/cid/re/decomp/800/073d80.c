// CTripDistance_LimitRollover @ ram:00073d80  (82 bytes)

/* Restarts at 0 above 9999.9 km or miles */

void CTripDistance_LimitRollover(undefined4 param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = CBcFunction_GetUnits(param_1);
  if (param_2 != (uint *)0x0) {
    if ((iVar1 == 0) || (iVar1 == 1)) {
      if (999999999 < *param_2) {
        *param_2 = 0;
      }
    }
    else if (0x5fe7643f < *param_2) {
      *param_2 = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00073d80  add -0x8,sp
ram:00073d82  st.w lp,0x4[sp]
ram:00073d86  st.w r29,0x0[sp]
ram:00073d8a  mov r6,r10
ram:00073d8c  mov r7,r29
ram:00073d8e  mov r10,r6
ram:00073d90  jarl 0x0006f63c,lp
ram:00073d94  cmp r0,r29
ram:00073d96  be 0x00073dc6
ram:00073d98  cmp r0,r10
ram:00073d9a  be 0x00073da0
ram:00073d9c  cmp 0x1,r10
ram:00073d9e  bne 0x00073db4
ram:00073da0  LAB_ram_00073da0: mov 0x3b9ac9ff,r17
ram:00073da6  ld.w 0x0[r29],r16
ram:00073daa  cmp r17,r16
ram:00073dac  bnh 0x00073dc6
ram:00073dae  st.w r0,0x0[r29]
ram:00073db2  br 0x00073dc6
ram:00073db4  LAB_ram_00073db4: mov 0x5fe7643f,r15
ram:00073dba  ld.w 0x0[r29],r14
ram:00073dbe  cmp r15,r14
ram:00073dc0  bnh 0x00073dc6
ram:00073dc2  st.w r0,0x0[r29]
ram:00073dc6  LAB_ram_00073dc6: ld.w 0x4[sp],lp
ram:00073dca  ld.w 0x0[sp],r29
ram:00073dce  add 0x8,sp
ram:00073dd0  jmp [lp]
*/

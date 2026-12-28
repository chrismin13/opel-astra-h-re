// FUN_ram_00075636 @ ram:00075636  (82 bytes)

void FUN_ram_00075636(undefined4 param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_00070ef2(param_1);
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
ram:00075636  add -0x8,sp
ram:00075638  st.w lp,0x4[sp]
ram:0007563c  st.w r29,0x0[sp]
ram:00075640  mov r6,r10
ram:00075642  mov r7,r29
ram:00075644  mov r10,r6
ram:00075646  jarl 0x00070ef2,lp
ram:0007564a  cmp r0,r29
ram:0007564c  be 0x0007567c
ram:0007564e  cmp r0,r10
ram:00075650  be 0x00075656
ram:00075652  cmp 0x1,r10
ram:00075654  bne 0x0007566a
ram:00075656  LAB_ram_00075656: mov 0x3b9ac9ff,r17
ram:0007565c  ld.w 0x0[r29],r16
ram:00075660  cmp r17,r16
ram:00075662  bnh 0x0007567c
ram:00075664  st.w r0,0x0[r29]
ram:00075668  br 0x0007567c
ram:0007566a  LAB_ram_0007566a: mov 0x5fe7643f,r15
ram:00075670  ld.w 0x0[r29],r14
ram:00075674  cmp r15,r14
ram:00075676  bnh 0x0007567c
ram:00075678  st.w r0,0x0[r29]
ram:0007567c  LAB_ram_0007567c: ld.w 0x4[sp],lp
ram:00075680  ld.w 0x0[sp],r29
ram:00075684  add 0x8,sp
ram:00075686  jmp [lp]
*/

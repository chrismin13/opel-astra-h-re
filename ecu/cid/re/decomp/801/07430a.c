// CTripDistance_LimitRollover @ ram:0007430a  (82 bytes)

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
ram:0007430a  add -0x8,sp
ram:0007430c  st.w lp,0x4[sp]
ram:00074310  st.w r29,0x0[sp]
ram:00074314  mov r6,r10
ram:00074316  mov r7,r29
ram:00074318  mov r10,r6
ram:0007431a  jarl 0x0006f7e0,lp
ram:0007431e  cmp r0,r29
ram:00074320  be 0x00074350
ram:00074322  cmp r0,r10
ram:00074324  be 0x0007432a
ram:00074326  cmp 0x1,r10
ram:00074328  bne 0x0007433e
ram:0007432a  LAB_ram_0007432a: mov 0x3b9ac9ff,r17
ram:00074330  ld.w 0x0[r29],r16
ram:00074334  cmp r17,r16
ram:00074336  bnh 0x00074350
ram:00074338  st.w r0,0x0[r29]
ram:0007433c  br 0x00074350
ram:0007433e  LAB_ram_0007433e: mov 0x5fe7643f,r15
ram:00074344  ld.w 0x0[r29],r14
ram:00074348  cmp r15,r14
ram:0007434a  bnh 0x00074350
ram:0007434c  st.w r0,0x0[r29]
ram:00074350  LAB_ram_00074350: ld.w 0x4[sp],lp
ram:00074354  ld.w 0x0[sp],r29
ram:00074358  add 0x8,sp
ram:0007435a  jmp [lp]
*/

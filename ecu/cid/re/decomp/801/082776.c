// CSpeed_CalculateFunction @ ram:00082776  (100 bytes)

/* Speed valid and ignition state 0: puts the speed into the ring */

void CSpeed_CalculateFunction(int param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = CBcFunction_IsSpeedOk(param_1);
  if ((iVar1 != 0) && (iVar1 = CBcFunction_GetIgnition(param_1), iVar1 == 0)) {
    local_c = CInputSpeed_Get(param_1 + 0x68);
    ring_write(param_1 + 0x90,&local_c,4);
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:00082776  add -0xc,sp
ram:00082778  st.w lp,0x8[sp]
ram:0008277c  st.w r29,0x4[sp]
ram:00082780  mov r6,r29
ram:00082782  mov r29,r6
ram:00082784  jarl 0x0006f7b8,lp
ram:00082788  cmp r0,r10
ram:0008278a  be 0x000827b0
ram:0008278c  mov r29,r6
ram:0008278e  jarl 0x0006f716,lp
ram:00082792  cmp r0,r10
ram:00082794  bne 0x000827b0
ram:00082796  movea 0x68,r29,r6
ram:0008279a  jarl 0x0007a5da,lp
ram:0008279e  st.w r10,0x0[sp]
ram:000827a2  movea 0x90,r29,r6
ram:000827a6  movea 0x0,sp,r7
ram:000827aa  mov 0x4,r8
ram:000827ac  jarl 0x000377d2,lp
ram:000827b0  LAB_ram_000827b0: ld.w 0x64[r29],r10
ram:000827b4  addi 0xa0,r10,r10
ram:000827b8  ld.h 0x0[r10],r16
ram:000827bc  mov r16,r17
ram:000827be  add r29,r17
ram:000827c0  mov r17,r6
ram:000827c2  ld.w 0x4[r10],r15
ram:000827c6  mov 0x827ce,lp
ram:000827cc  jmp [r15]
ram:000827ce  ld.w 0x8[sp],lp
ram:000827d2  ld.w 0x4[sp],r29
ram:000827d6  add 0xc,sp
ram:000827d8  jmp [lp]
*/

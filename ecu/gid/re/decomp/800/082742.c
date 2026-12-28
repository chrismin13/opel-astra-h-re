// FUN_ram_00082742 @ ram:00082742  (128 bytes)

undefined4 FUN_ram_00082742(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x4d0) + 0x14))
                    ((int)*(short *)(*(int *)(param_1 + 0x4d0) + 0x10) + param_1 + 0x4cc);
  if (iVar1 != 0) {
    uVar2 = FUN_ram_000732d2();
    iVar1 = FUN_ram_00074876(uVar2);
    iVar1 = (**(code **)(*(int *)(iVar1 + 100) + 0x74))
                      (*(short *)(*(int *)(iVar1 + 100) + 0x70) + iVar1);
    if (iVar1 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00082742  add -0x8,sp
ram:00082744  st.w lp,0x4[sp]
ram:00082748  st.w r29,0x0[sp]
ram:0008274c  mov r6,r11
ram:0008274e  mov 0x0,r29
ram:00082750  ld.w 0x4d0[r11],r10
ram:00082754  addi 0x10,r10,r10
ram:00082758  ld.h 0x0[r10],r16
ram:0008275c  movea 0x4cc,r11,r15
ram:00082760  mov r16,r17
ram:00082762  add r15,r17
ram:00082764  mov r17,r6
ram:00082766  ld.w 0x4[r10],r14
ram:0008276a  mov 0x82772,lp
ram:00082770  jmp [r14]
ram:00082772  mov r10,r11
ram:00082774  cmp r0,r11
ram:00082776  be 0x000827aa
ram:00082778  jarl 0x000732d2,lp
ram:0008277c  mov r10,r6
ram:0008277e  jarl 0x00074876,lp
ram:00082782  mov r10,r11
ram:00082784  ld.w 0x64[r11],r10
ram:00082788  addi 0x70,r10,r10
ram:0008278c  ld.h 0x0[r10],r12
ram:00082790  mov r12,r13
ram:00082792  add r11,r13
ram:00082794  mov r13,r6
ram:00082796  ld.w 0x4[r10],r11
ram:0008279a  mov 0x827a2,lp
ram:000827a0  jmp [r11]
ram:000827a2  mov r10,r11
ram:000827a4  cmp r0,r11
ram:000827a6  be 0x000827aa
ram:000827a8  mov 0x1,r29
ram:000827aa  LAB_ram_000827aa: mov r29,r10
ram:000827ac  zxb r10
ram:000827ae  mov r10,r17
ram:000827b0  mov r17,r11
ram:000827b2  zxb r11
ram:000827b4  mov r11,r10
ram:000827b6  ld.w 0x4[sp],lp
ram:000827ba  ld.w 0x0[sp],r29
ram:000827be  add 0x8,sp
ram:000827c0  jmp [lp]
*/

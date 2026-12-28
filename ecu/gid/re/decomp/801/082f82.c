// FUN_ram_00082f82 @ ram:00082f82  (206 bytes)

void FUN_ram_00082f82(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  uStack_9 = 0;
  iVar1 = *(int *)(param_1 + 0x544);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x70) <= (uint)*(byte *)(param_1 + 0x548)) &&
       (iVar1 = FUN_ram_00070ee4(param_1), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x544) = 1;
      iVar1 = FUN_ram_0003a3a2(0x106,&uStack_9,1);
      if (iVar1 == 0) {
        FUN_ram_0002ea78(0xf,1);
        log_printf("CRange::SetRangeWarningState: CS_PostMessage failed");
      }
    }
  }
  else if (iVar1 == 1) {
    if ((*(byte *)(param_1 + 0x548) + 2 <= *(uint *)(param_1 + 0x70)) ||
       (iVar1 = FUN_ram_00070ee4(param_1), iVar1 == 1)) {
      *(undefined4 *)(param_1 + 0x544) = 0;
      iVar1 = FUN_ram_0003a3a2(0x107,0,0);
      if (iVar1 == 0) {
        FUN_ram_0002ea78(0xf,1);
        log_printf("CRange::SetRangeWarningState CS_PostMessage failed");
      }
    }
  }
  else if ((iVar1 == 2) &&
          ((*(byte *)(param_1 + 0x548) + 2 <= *(uint *)(param_1 + 0x70) ||
           (iVar1 = FUN_ram_00070ee4(param_1), iVar1 == 1)))) {
    *(undefined4 *)(param_1 + 0x544) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00082f82  add -0xc,sp
ram:00082f84  st.w lp,0x8[sp]
ram:00082f88  st.w r29,0x4[sp]
ram:00082f8c  mov r6,r29
ram:00082f8e  st.b r0,0x3[sp]
ram:00082f92  ld.w 0x544[r29],r10
ram:00082f96  cmp 0x1,r10
ram:00082f98  bc 0x00082fa2
ram:00082f9a  be 0x00082fe4
ram:00082f9c  cmp 0x2,r10
ram:00082f9e  be 0x00083026
ram:00082fa0  br 0x00083044
ram:00082fa2  LAB_ram_00082fa2: ld.bu 0x548[r29],r17
ram:00082fa6  ld.w 0x70[r29],r16
ram:00082faa  cmp r17,r16
ram:00082fac  bh 0x00083044
ram:00082fae  mov r29,r6
ram:00082fb0  jarl 0x00070ee4,lp
ram:00082fb4  cmp r0,r10
ram:00082fb6  bne 0x00083044
ram:00082fb8  mov 0x1,r15
ram:00082fba  st.w r15,0x544[r29]
ram:00082fbe  movea 0x106,r0,r6
ram:00082fc2  movea 0x3,sp,r7
ram:00082fc6  mov 0x1,r8
ram:00082fc8  jarl 0x0003a3a2,lp
ram:00082fcc  cmp r0,r10
ram:00082fce  bne 0x00083044
ram:00082fd0  mov 0xf,r6
ram:00082fd2  mov 0x1,r7
ram:00082fd4  jarl 0x0002ea78,lp
ram:00082fd8  mov 0xd7b28,r6
ram:00082fde  jarl 0x0002eac0,lp
ram:00082fe2  br 0x00083044
ram:00082fe4  LAB_ram_00082fe4: ld.bu 0x548[r29],r14
ram:00082fe8  addi 0x2,r14,r13
ram:00082fec  ld.w 0x70[r29],r12
ram:00082ff0  cmp r13,r12
ram:00082ff2  bnc 0x00082ffe
ram:00082ff4  mov r29,r6
ram:00082ff6  jarl 0x00070ee4,lp
ram:00082ffa  cmp 0x1,r10
ram:00082ffc  bne 0x00083044
ram:00082ffe  LAB_ram_00082ffe: st.w r0,0x544[r29]
ram:00083002  movea 0x107,r0,r6
ram:00083006  mov 0x0,r7
ram:00083008  mov 0x0,r8
ram:0008300a  jarl 0x0003a3a2,lp
ram:0008300e  cmp r0,r10
ram:00083010  bne 0x00083044
ram:00083012  mov 0xf,r6
ram:00083014  mov 0x1,r7
ram:00083016  jarl 0x0002ea78,lp
ram:0008301a  mov 0xd7b5c,r6
ram:00083020  jarl 0x0002eac0,lp
ram:00083024  br 0x00083044
ram:00083026  LAB_ram_00083026: ld.bu 0x548[r29],r11
ram:0008302a  addi 0x2,r11,r10
ram:0008302e  ld.w 0x70[r29],r17
ram:00083032  cmp r10,r17
ram:00083034  bnc 0x00083040
ram:00083036  mov r29,r6
ram:00083038  jarl 0x00070ee4,lp
ram:0008303c  cmp 0x1,r10
ram:0008303e  bne 0x00083044
ram:00083040  LAB_ram_00083040: st.w r0,0x544[r29]
ram:00083044  LAB_ram_00083044: ld.w 0x8[sp],lp
ram:00083048  ld.w 0x4[sp],r29
ram:0008304c  add 0xc,sp
ram:0008304e  jmp [lp]
*/

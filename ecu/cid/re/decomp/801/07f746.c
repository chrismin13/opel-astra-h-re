// CRange_PrintValueString @ ram:0007f746  (406 bytes)

/* Value, F or --- depending on state and init phase */

void CRange_PrintValueString(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_c [4];
  
  uVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_c);
  if (uVar1 == 0) {
    CRange_PrintValue(param_1);
  }
  else if (uVar1 == 1) {
    if (*(int *)(param_1 + 0x30) == 8) {
      sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d2984);
      sprintf(param_1 + 0x558,&PTR_DAT_ram_002d2d2d_ram_000d2984);
    }
    else {
      iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                        (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
      if (iVar2 == 0) {
        if (((*(int *)(param_1 + 0x4b8) == 1) || (*(int *)(param_1 + 0x4b8) == 2)) ||
           (*(int *)(param_1 + 0x4b8) == 3)) {
          sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d2984);
          sprintf(param_1 + 0x558,&PTR_DAT_ram_002d2d2d_ram_000d2984);
        }
        else if (*(int *)(param_1 + 0x5c) == 2) {
          sprintf(param_1 + 0xc,&DAT_ram_000d28d8);
          sprintf(param_1 + 0x558,&DAT_ram_000d28d8);
        }
        else {
          CRange_PrintValue(param_1);
        }
      }
      else if ((*(int *)(param_1 + 0x30) == 9) && (*(int *)(param_1 + 0x4b8) == 0)) {
        CRange_PrintValue(param_1);
      }
      else {
        sprintf(param_1 + 0xc,&PTR_DAT_ram_002d2d2d_ram_000d2984);
        sprintf(param_1 + 0x558,&PTR_DAT_ram_002d2d2d_ram_000d2984);
      }
    }
  }
  else if (uVar1 < 3) {
    if (*(int *)(param_1 + 0x5c) == 2) {
      sprintf(param_1 + 0xc,&DAT_ram_000d28d8);
      sprintf(param_1 + 0x558,&DAT_ram_000d28d8);
    }
  }
  else if (uVar1 == 3) {
    sprintf(param_1 + 0xc,&DAT_ram_000d2988);
    sprintf(param_1 + 0x558,&DAT_ram_000d2988);
  }
  ascii_to_ucs2(param_1 + 0x14,param_1 + 0xc);
  ascii_to_ucs2(param_1 + 0x560,param_1 + 0x558);
  return;
}


/* ---- disassembly ----
ram:0007f746  add -0xc,sp
ram:0007f748  st.w lp,0x8[sp]
ram:0007f74c  st.w r29,0x4[sp]
ram:0007f750  mov r6,r29
ram:0007f752  ld.w 0x64[r29],r10
ram:0007f756  addi 0x20,r10,r10
ram:0007f75a  ld.h 0x0[r10],r16
ram:0007f75e  mov r16,r17
ram:0007f760  add r29,r17
ram:0007f762  mov r17,r6
ram:0007f764  movea 0x0,sp,r7
ram:0007f768  ld.w 0x4[r10],r15
ram:0007f76c  mov 0x7f774,lp
ram:0007f772  jmp [r15]
ram:0007f774  cmp 0x1,r10
ram:0007f776  bc 0x0007f788
ram:0007f778  be 0x0007f792
ram:0007f77a  cmp 0x3,r10
ram:0007f77c  bc 0x0007f876
ram:0007f77e  bne 0x0007f784
ram:0007f780  jr 0x0007f89c
ram:0007f784  LAB_ram_0007f784: jr 0x0007f8b8
ram:0007f788  LAB_ram_0007f788: mov r29,r6
ram:0007f78a  jarl 0x0007f62e,lp
ram:0007f78e  jr 0x0007f8b8
ram:0007f792  LAB_ram_0007f792: ld.w 0x30[r29],r14
ram:0007f796  cmp 0x8,r14
ram:0007f798  bne 0x0007f7ba
ram:0007f79a  movea 0xc,r29,r6
ram:0007f79e  mov 0xd2984,r7
ram:0007f7a4  jarl 0x000b83e2,lp
ram:0007f7a8  movea 0x558,r29,r6
ram:0007f7ac  mov 0xd2984,r7
ram:0007f7b2  jarl 0x000b83e2,lp
ram:0007f7b6  jr 0x0007f8b8
ram:0007f7ba  LAB_ram_0007f7ba: ld.w 0x64[r29],r10
ram:0007f7be  addi 0x70,r10,r10
ram:0007f7c2  ld.h 0x0[r10],r12
ram:0007f7c6  mov r12,r13
ram:0007f7c8  add r29,r13
ram:0007f7ca  mov r13,r6
ram:0007f7cc  ld.w 0x4[r10],r11
ram:0007f7d0  mov 0x7f7d8,lp
ram:0007f7d6  jmp [r11]
ram:0007f7d8  cmp r0,r10
ram:0007f7da  bne 0x0007f840
ram:0007f7dc  ld.w 0x4b8[r29],r10
ram:0007f7e0  cmp 0x1,r10
ram:0007f7e2  be 0x0007f7f4
ram:0007f7e4  ld.w 0x4b8[r29],r17
ram:0007f7e8  cmp 0x2,r17
ram:0007f7ea  be 0x0007f7f4
ram:0007f7ec  ld.w 0x4b8[r29],r16
ram:0007f7f0  cmp 0x3,r16
ram:0007f7f2  bne 0x0007f812
ram:0007f7f4  LAB_ram_0007f7f4: movea 0xc,r29,r6
ram:0007f7f8  mov 0xd2984,r7
ram:0007f7fe  jarl 0x000b83e2,lp
ram:0007f802  movea 0x558,r29,r6
ram:0007f806  mov 0xd2984,r7
ram:0007f80c  jarl 0x000b83e2,lp
ram:0007f810  br 0x0007f8b8
ram:0007f812  LAB_ram_0007f812: ld.w 0x5c[r29],r15
ram:0007f816  cmp 0x2,r15
ram:0007f818  bne 0x0007f838
ram:0007f81a  movea 0xc,r29,r6
ram:0007f81e  mov 0xd28d8,r7
ram:0007f824  jarl 0x000b83e2,lp
ram:0007f828  movea 0x558,r29,r6
ram:0007f82c  mov 0xd28d8,r7
ram:0007f832  jarl 0x000b83e2,lp
ram:0007f836  br 0x0007f8b8
ram:0007f838  LAB_ram_0007f838: mov r29,r6
ram:0007f83a  jarl 0x0007f62e,lp
ram:0007f83e  br 0x0007f8b8
ram:0007f840  LAB_ram_0007f840: ld.w 0x30[r29],r14
ram:0007f844  cmp 0x9,r14
ram:0007f846  bne 0x0007f858
ram:0007f848  ld.w 0x4b8[r29],r13
ram:0007f84c  cmp r0,r13
ram:0007f84e  bne 0x0007f858
ram:0007f850  mov r29,r6
ram:0007f852  jarl 0x0007f62e,lp
ram:0007f856  br 0x0007f8b8
ram:0007f858  LAB_ram_0007f858: movea 0xc,r29,r6
ram:0007f85c  mov 0xd2984,r7
ram:0007f862  jarl 0x000b83e2,lp
ram:0007f866  movea 0x558,r29,r6
ram:0007f86a  mov 0xd2984,r7
ram:0007f870  jarl 0x000b83e2,lp
ram:0007f874  br 0x0007f8b8
ram:0007f876  LAB_ram_0007f876: ld.w 0x5c[r29],r12
ram:0007f87a  cmp 0x2,r12
ram:0007f87c  bne 0x0007f8b8
ram:0007f87e  movea 0xc,r29,r6
ram:0007f882  mov 0xd28d8,r7
ram:0007f888  jarl 0x000b83e2,lp
ram:0007f88c  movea 0x558,r29,r6
ram:0007f890  mov 0xd28d8,r7
ram:0007f896  jarl 0x000b83e2,lp
ram:0007f89a  br 0x0007f8b8
ram:0007f89c  LAB_ram_0007f89c: movea 0xc,r29,r6
ram:0007f8a0  mov 0xd2988,r7
ram:0007f8a6  jarl 0x000b83e2,lp
ram:0007f8aa  movea 0x558,r29,r6
ram:0007f8ae  mov 0xd2988,r7
ram:0007f8b4  jarl 0x000b83e2,lp
ram:0007f8b8  LAB_ram_0007f8b8: movea 0x14,r29,r6
ram:0007f8bc  movea 0xc,r29,r7
ram:0007f8c0  jarl 0x00038448,lp
ram:0007f8c4  movea 0x560,r29,r6
ram:0007f8c8  movea 0x558,r29,r7
ram:0007f8cc  jarl 0x00038448,lp
ram:0007f8d0  ld.w 0x8[sp],lp
ram:0007f8d4  ld.w 0x4[sp],r29
ram:0007f8d8  add 0xc,sp
ram:0007f8da  jmp [lp]
*/

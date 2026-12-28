// FUN_ram_0007010e @ ram:0007010e  (162 bytes)

void FUN_ram_0007010e(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  
  pbVar2 = (byte *)0x0;
  puVar3 = (undefined4 *)0x0;
  puVar1 = (undefined *)0x0;
  if (param_1 == 1) {
    pbVar2 = &DAT_ram_01002300;
    puVar3 = &DAT_ram_010022d0;
    puVar1 = &DAT_ram_010022e8;
  }
  else if (param_1 == 7) {
    pbVar2 = &DAT_ram_01002301;
    puVar3 = &DAT_ram_010022d8;
    puVar1 = &DAT_ram_010022f0;
  }
  else if (param_1 == 8) {
    pbVar2 = &DAT_ram_01002302;
    puVar3 = &DAT_ram_010022e0;
    puVar1 = &DAT_ram_010022f8;
  }
  if (((pbVar2 == (byte *)0x0) || (puVar3 == (undefined4 *)0x0)) || (puVar1 == (undefined *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    *pbVar2 = *pbVar2 + 1;
    if (1 < *pbVar2) {
      *pbVar2 = 0;
    }
    *param_2 = puVar3 + *pbVar2;
    *param_3 = puVar1 + (uint)*pbVar2 * 4;
  }
  return;
}


/* ---- disassembly ----
ram:0007010e  mov 0x0,r10
ram:00070110  mov 0x0,r11
ram:00070112  mov 0x0,r9
ram:00070114  mov r6,r12
ram:00070116  cmp 0x1,r12
ram:00070118  be 0x00070124
ram:0007011a  cmp 0x7,r12
ram:0007011c  be 0x00070138
ram:0007011e  cmp 0x8,r12
ram:00070120  be 0x0007014c
ram:00070122  br 0x0007015e
ram:00070124  LAB_ram_00070124: mov 0x1002300,r10
ram:0007012a  mov 0x10022d0,r11
ram:00070130  mov 0x10022e8,r9
ram:00070136  br 0x0007015e
ram:00070138  LAB_ram_00070138: mov 0x1002301,r10
ram:0007013e  mov 0x10022d8,r11
ram:00070144  mov 0x10022f0,r9
ram:0007014a  br 0x0007015e
ram:0007014c  LAB_ram_0007014c: mov 0x1002302,r10
ram:00070152  mov 0x10022e0,r11
ram:00070158  mov 0x10022f8,r9
ram:0007015e  LAB_ram_0007015e: cmp r0,r10
ram:00070160  be 0x000701a6
ram:00070162  cmp r0,r11
ram:00070164  be 0x000701a6
ram:00070166  cmp r0,r9
ram:00070168  be 0x000701a6
ram:0007016a  ld.bu 0x0[r10],r17
ram:0007016e  add 0x1,r17
ram:00070170  st.b r17,0x0[r10]
ram:00070174  ld.bu 0x0[r10],r16
ram:00070178  cmp 0x2,r16
ram:0007017a  bc 0x00070180
ram:0007017c  st.b r0,0x0[r10]
ram:00070180  LAB_ram_00070180: ld.bu 0x0[r10],r13
ram:00070184  mov r13,r14
ram:00070186  shl 0x2,r14
ram:00070188  mov r14,r15
ram:0007018a  mov r15,r12
ram:0007018c  add r11,r12
ram:0007018e  st.w r12,0x0[r7]
ram:00070192  ld.bu 0x0[r10],r17
ram:00070196  mov r17,r10
ram:00070198  shl 0x2,r10
ram:0007019a  mov r10,r11
ram:0007019c  mov r11,r16
ram:0007019e  add r9,r16
ram:000701a0  st.w r16,0x0[r8]
ram:000701a4  br 0x000701ae
ram:000701a6  LAB_ram_000701a6: st.w r0,0x0[r7]
ram:000701aa  st.w r0,0x0[r8]
ram:000701ae  LAB_ram_000701ae: jmp [lp]
*/

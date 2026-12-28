// FUN_ram_000758c0 @ ram:000758c0  (136 bytes)

void FUN_ram_000758c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar1 + 4),param_1 + 0x70,2);
  if (iVar2 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read tripDist_500 failed");
  }
  iVar1 = rtc_ram_read(*(undefined2 *)(iVar1 + 6),param_1 + 0x68,4);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC read tripDist_reset failed");
  }
  return;
}


/* ---- disassembly ----
ram:000758c0  add -0xc,sp
ram:000758c2  st.w lp,0x8[sp]
ram:000758c6  st.w r28,0x4[sp]
ram:000758ca  st.w r29,0x0[sp]
ram:000758ce  mov r6,r29
ram:000758d0  ld.w 0x64[r29],r10
ram:000758d4  addi 0x60,r10,r10
ram:000758d8  ld.h 0x0[r10],r16
ram:000758dc  mov r16,r17
ram:000758de  add r29,r17
ram:000758e0  mov r17,r6
ram:000758e2  ld.w 0x8[r29],r7
ram:000758e6  ld.w 0x4[r10],r15
ram:000758ea  mov 0x758f2,lp
ram:000758f0  jmp [r15]
ram:000758f2  mov r10,r28
ram:000758f4  ld.hu 0x4[r28],r14
ram:000758f8  mov r14,r6
ram:000758fa  movea 0x70,r29,r7
ram:000758fe  mov 0x2,r8
ram:00075900  jarl 0x000a922a,lp
ram:00075904  cmp r0,r10
ram:00075906  bne 0x00075916
ram:00075908  mov r29,r6
ram:0007590a  mov 0x1,r7
ram:0007590c  mov 0xd4bd0,r8
ram:00075912  jarl 0x000711e2,lp
ram:00075916  LAB_ram_00075916: ld.hu 0x6[r28],r13
ram:0007591a  mov r13,r6
ram:0007591c  movea 0x68,r29,r7
ram:00075920  mov 0x4,r8
ram:00075922  jarl 0x000a922a,lp
ram:00075926  cmp r0,r10
ram:00075928  bne 0x00075938
ram:0007592a  mov r29,r6
ram:0007592c  mov 0x1,r7
ram:0007592e  mov 0xd4bf0,r8
ram:00075934  jarl 0x000711e2,lp
ram:00075938  LAB_ram_00075938: ld.w 0x8[sp],lp
ram:0007593c  ld.w 0x0[sp],r29
ram:00075940  ld.w 0x4[sp],r28
ram:00075944  add 0xc,sp
ram:00075946  jmp [lp]
*/

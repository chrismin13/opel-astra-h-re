// FUN_ram_000786ea @ ram:000786ea  (182 bytes)

void FUN_ram_000786ea(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  uVar4 = *(undefined4 *)(param_1 + 0xb0);
  uVar1 = *(undefined1 *)(param_1 + 0xac);
  iVar3 = rtc_ram_read(*(undefined2 *)(iVar2 + 4),param_1 + 0xb0,4);
  iVar2 = rtc_ram_read(*(undefined2 *)(iVar2 + 6),param_1 + 0xac,1);
  if (iVar2 == 0 || iVar3 == 0) {
    FUN_ram_00071126(param_1,1,"RTC reading Absolute_Consumption counter failed");
    *(undefined4 *)(param_1 + 0xb0) = uVar4;
    *(undefined1 *)(param_1 + 0xac) = uVar1;
  }
  return;
}


/* ---- disassembly ----
ram:000786ea  addi -0x18,sp,sp
ram:000786ee  st.w lp,0x14[sp]
ram:000786f2  st.w r25,0x10[sp]
ram:000786f6  st.w r26,0xc[sp]
ram:000786fa  st.w r27,0x8[sp]
ram:000786fe  st.w r28,0x4[sp]
ram:00078702  st.w r29,0x0[sp]
ram:00078706  mov r6,r29
ram:00078708  mov 0x1,r28
ram:0007870a  ld.w 0x64[r29],r10
ram:0007870e  addi 0x60,r10,r10
ram:00078712  ld.h 0x0[r10],r16
ram:00078716  mov r16,r17
ram:00078718  add r29,r17
ram:0007871a  mov r17,r6
ram:0007871c  ld.w 0x8[r29],r7
ram:00078720  ld.w 0x4[r10],r15
ram:00078724  mov 0x7872c,lp
ram:0007872a  jmp [r15]
ram:0007872c  mov r10,r27
ram:0007872e  ld.w 0xb0[r29],r26
ram:00078732  ld.bu 0xac[r29],r25
ram:00078736  ld.hu 0x4[r27],r14
ram:0007873a  mov r14,r6
ram:0007873c  movea 0xb0,r29,r7
ram:00078740  mov 0x4,r8
ram:00078742  jarl 0x000a83b2,lp
ram:00078746  cmp r0,r10
ram:00078748  bne 0x0007874c
ram:0007874a  mov 0x0,r28
ram:0007874c  LAB_ram_0007874c: ld.hu 0x6[r27],r13
ram:00078750  mov r13,r6
ram:00078752  movea 0xac,r29,r7
ram:00078756  mov 0x1,r8
ram:00078758  jarl 0x000a83b2,lp
ram:0007875c  cmp r0,r10
ram:0007875e  bne 0x00078762
ram:00078760  mov 0x0,r28
ram:00078762  LAB_ram_00078762: mov r28,r12
ram:00078764  cmp r0,r12
ram:00078766  bne 0x00078782
ram:00078768  mov r29,r6
ram:0007876a  mov 0x1,r7
ram:0007876c  mov 0xd4a60,r8
ram:00078772  jarl 0x00071126,lp
ram:00078776  st.w r26,0xb0[r29]
ram:0007877a  mov r25,r11
ram:0007877c  zxb r11
ram:0007877e  st.b r11,0xac[r29]
ram:00078782  LAB_ram_00078782: ld.w 0x14[sp],lp
ram:00078786  ld.w 0x0[sp],r29
ram:0007878a  ld.w 0x4[sp],r28
ram:0007878e  ld.w 0x8[sp],r27
ram:00078792  ld.w 0xc[sp],r26
ram:00078796  ld.w 0x10[sp],r25
ram:0007879a  addi 0x18,sp,sp
ram:0007879e  jmp [lp]
*/

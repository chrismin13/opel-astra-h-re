// FUN_ram_00078710 @ ram:00078710  (118 bytes)

undefined1 FUN_ram_00078710(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x3c))
                    ((int)*(short *)(*(int *)(param_1 + 0xa4) + 0x38) + param_1 + 0xa4);
  if ((param_2 & 0xff) == uVar2) {
    cs_post_message(0xff,0,0);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0008f572(param_1,param_2 & 0xff);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00078710  add -0x10,sp
ram:00078712  st.w lp,0xc[sp]
ram:00078716  st.w r27,0x8[sp]
ram:0007871a  st.w r28,0x4[sp]
ram:0007871e  st.w r29,0x0[sp]
ram:00078722  mov r6,r28
ram:00078724  mov r7,r29
ram:00078726  zxb r29
ram:00078728  ld.w 0xa4[r28],r10
ram:0007872c  addi 0x38,r10,r10
ram:00078730  mov r29,r27
ram:00078732  ld.h 0x0[r10],r16
ram:00078736  movea 0xa4,r28,r15
ram:0007873a  mov r16,r17
ram:0007873c  add r15,r17
ram:0007873e  mov r17,r6
ram:00078740  ld.w 0x4[r10],r14
ram:00078744  mov 0x7874c,lp
ram:0007874a  jmp [r14]
ram:0007874c  cmp r10,r27
ram:0007874e  bne 0x00078760
ram:00078750  movea 0xff,r0,r6
ram:00078754  mov 0x0,r7
ram:00078756  mov 0x0,r8
ram:00078758  jarl 0x0003a250,lp
ram:0007875c  mov 0x1,r11
ram:0007875e  br 0x0007876e
ram:00078760  LAB_ram_00078760: mov r28,r6
ram:00078762  mov r29,r13
ram:00078764  mov r13,r7
ram:00078766  jarl 0x0008f572,lp
ram:0007876a  mov r10,r11
ram:0007876c  zxb r11
ram:0007876e  LAB_ram_0007876e: mov r11,r10
ram:00078770  ld.w 0xc[sp],lp
ram:00078774  ld.w 0x0[sp],r29
ram:00078778  ld.w 0x4[sp],r28
ram:0007877c  ld.w 0x8[sp],r27
ram:00078780  addi 0x10,sp,sp
ram:00078784  jmp [lp]
*/

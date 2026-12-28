// FUN_ram_0006872a @ ram:0006872a  (84 bytes)

short FUN_ram_0006872a(undefined4 param_1,short *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  
  sVar2 = 0;
  if (param_2 != (short *)0x0) {
    for (; (*param_2 != 0 && (param_2 = param_2 + 1, param_3 != 0)); param_3 = param_3 + -1) {
      sVar1 = FUN_ram_000b6670();
      sVar2 = sVar2 + sVar1;
    }
  }
  return sVar2;
}


/* ---- disassembly ----
ram:0006872a  add -0x10,sp
ram:0006872c  st.w lp,0xc[sp]
ram:00068730  st.w r27,0x8[sp]
ram:00068734  st.w r28,0x4[sp]
ram:00068738  st.w r29,0x0[sp]
ram:0006873c  mov r7,r27
ram:0006873e  mov r8,r29
ram:00068740  zxh r29
ram:00068742  mov 0x0,r28
ram:00068744  cmp r0,r27
ram:00068746  be 0x00068764
ram:00068748  br 0x0006875c
ram:0006874a  LAB_ram_0006874a: add 0x2,r27
ram:0006874c  cmp r0,r29
ram:0006874e  be 0x00068764
ram:00068750  jarl 0x000b6670,lp
ram:00068754  add r10,r28
ram:00068756  zxh r28
ram:00068758  add -0x1,r29
ram:0006875a  zxh r29
ram:0006875c  LAB_ram_0006875c: ld.hu 0x0[r27],r6
ram:00068760  cmp r0,r6
ram:00068762  bne 0x0006874a
ram:00068764  LAB_ram_00068764: mov r28,r10
ram:00068766  ld.w 0x0[sp],r29
ram:0006876a  ld.w 0xc[sp],lp
ram:0006876e  ld.w 0x4[sp],r28
ram:00068772  ld.w 0x8[sp],r27
ram:00068776  zxh r10
ram:00068778  addi 0x10,sp,sp
ram:0006877c  jmp [lp]
*/

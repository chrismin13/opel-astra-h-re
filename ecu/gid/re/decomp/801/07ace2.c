// FUN_ram_0007ace2 @ ram:0007ace2  (118 bytes)

undefined4 FUN_ram_0007ace2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x110) != 0) && (*(char *)(param_1 + 0x11c) != '\0')) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 100);
    (**(code **)(iVar1 + 0x2c))((int)*(short *)(iVar1 + 0x28) + *(int *)(param_1 + 0x110));
    *(undefined1 *)(param_1 + 0x11a) = 1;
    *(undefined4 *)(param_1 + 0x114) = DAT_ram_01045708;
    FUN_ram_0007aaaa(param_1);
    *(undefined1 *)(param_1 + 0x11a) = 0;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007ace2  add -0x8,sp
ram:0007ace4  st.w lp,0x4[sp]
ram:0007ace8  st.w r29,0x0[sp]
ram:0007acec  mov r6,r29
ram:0007acee  mov 0x0,r11
ram:0007acf0  ld.w 0x110[r29],r17
ram:0007acf4  cmp r0,r17
ram:0007acf6  be 0x0007ad44
ram:0007acf8  ld.bu 0x11c[r29],r16
ram:0007acfc  cmp r0,r16
ram:0007acfe  be 0x0007ad44
ram:0007ad00  ld.w 0x110[r29],r15
ram:0007ad04  ld.w 0x64[r15],r10
ram:0007ad08  addi 0x28,r10,r10
ram:0007ad0c  ld.h 0x0[r10],r13
ram:0007ad10  ld.w 0x110[r29],r12
ram:0007ad14  mov r13,r14
ram:0007ad16  add r12,r14
ram:0007ad18  mov r14,r6
ram:0007ad1a  ld.w 0x4[r10],r11
ram:0007ad1e  mov 0x7ad26,lp
ram:0007ad24  jmp [r11]
ram:0007ad26  mov 0x1,r10
ram:0007ad28  st.b r10,0x11a[r29]
ram:0007ad2c  movhi 0x104,r0,r17
ram:0007ad30  ld.w 0x5708[r17],r17
ram:0007ad34  st.w r17,0x114[r29]
ram:0007ad38  mov r29,r6
ram:0007ad3a  jarl 0x0007aaaa,lp
ram:0007ad3e  st.b r0,0x11a[r29]
ram:0007ad42  mov 0x1,r11
ram:0007ad44  LAB_ram_0007ad44: mov r11,r16
ram:0007ad46  mov r16,r11
ram:0007ad48  zxb r11
ram:0007ad4a  mov r11,r10
ram:0007ad4c  ld.w 0x4[sp],lp
ram:0007ad50  ld.w 0x0[sp],r29
ram:0007ad54  add 0x8,sp
ram:0007ad56  jmp [lp]
*/

// eeprom_print_line @ ram:0006b15a  (126 bytes)

/* Console */

void eeprom_print_line(undefined2 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 auStack_20 [16];
  
  sprintf(auStack_20,"\r0x%03x: ",param_1);
  shell_print(auStack_20);
  for (uVar1 = 0; uVar1 < (param_3 & 0xffff); uVar1 = uVar1 + 1 & 0xffff) {
    sprintf(auStack_20,"%02x ",*(undefined1 *)(uVar1 + param_2));
    shell_print(auStack_20);
  }
  return;
}


/* ---- disassembly ----
ram:0006b15a  addi -0x20,sp,sp
ram:0006b15e  st.w lp,0x1c[sp]
ram:0006b162  st.w r27,0x18[sp]
ram:0006b166  st.w r28,0x14[sp]
ram:0006b16a  st.w r29,0x10[sp]
ram:0006b16e  mov r6,r10
ram:0006b170  zxh r10
ram:0006b172  mov r7,r27
ram:0006b174  mov r8,r28
ram:0006b176  zxh r28
ram:0006b178  mov r10,r17
ram:0006b17a  mov r17,r8
ram:0006b17c  movea 0x0,sp,r6
ram:0006b180  mov 0xcf3e4,r7
ram:0006b186  jarl 0x000b83e2,lp
ram:0006b18a  movea 0x0,sp,r6
ram:0006b18e  jarl 0x0002e752,lp
ram:0006b192  mov 0x0,r29
ram:0006b194  br 0x0006b1ba
ram:0006b196  LAB_ram_0006b196: mov r29,r16
ram:0006b198  add r27,r16
ram:0006b19a  ld.bu 0x0[r16],r15
ram:0006b19e  mov r15,r8
ram:0006b1a0  movea 0x0,sp,r6
ram:0006b1a4  mov 0xcf3dc,r7
ram:0006b1aa  jarl 0x000b83e2,lp
ram:0006b1ae  movea 0x0,sp,r6
ram:0006b1b2  jarl 0x0002e752,lp
ram:0006b1b6  add 0x1,r29
ram:0006b1b8  zxh r29
ram:0006b1ba  LAB_ram_0006b1ba: mov r29,r14
ram:0006b1bc  mov r28,r13
ram:0006b1be  cmp r13,r14
ram:0006b1c0  bc 0x0006b196
ram:0006b1c2  ld.w 0x1c[sp],lp
ram:0006b1c6  ld.w 0x10[sp],r29
ram:0006b1ca  ld.w 0x14[sp],r28
ram:0006b1ce  ld.w 0x18[sp],r27
ram:0006b1d2  addi 0x20,sp,sp
ram:0006b1d6  jmp [lp]
*/

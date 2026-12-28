// eeprom_print_line @ ram:0006afb6  (126 bytes)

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
ram:0006afb6  addi -0x20,sp,sp
ram:0006afba  st.w lp,0x1c[sp]
ram:0006afbe  st.w r27,0x18[sp]
ram:0006afc2  st.w r28,0x14[sp]
ram:0006afc6  st.w r29,0x10[sp]
ram:0006afca  mov r6,r10
ram:0006afcc  zxh r10
ram:0006afce  mov r7,r27
ram:0006afd0  mov r8,r28
ram:0006afd2  zxh r28
ram:0006afd4  mov r10,r17
ram:0006afd6  mov r17,r8
ram:0006afd8  movea 0x0,sp,r6
ram:0006afdc  mov 0xce3c4,r7
ram:0006afe2  jarl 0x000b7532,lp
ram:0006afe6  movea 0x0,sp,r6
ram:0006afea  jarl 0x0002e740,lp
ram:0006afee  mov 0x0,r29
ram:0006aff0  br 0x0006b016
ram:0006aff2  LAB_ram_0006aff2: mov r29,r16
ram:0006aff4  add r27,r16
ram:0006aff6  ld.bu 0x0[r16],r15
ram:0006affa  mov r15,r8
ram:0006affc  movea 0x0,sp,r6
ram:0006b000  mov 0xce3bc,r7
ram:0006b006  jarl 0x000b7532,lp
ram:0006b00a  movea 0x0,sp,r6
ram:0006b00e  jarl 0x0002e740,lp
ram:0006b012  add 0x1,r29
ram:0006b014  zxh r29
ram:0006b016  LAB_ram_0006b016: mov r29,r14
ram:0006b018  mov r28,r13
ram:0006b01a  cmp r13,r14
ram:0006b01c  bc 0x0006aff2
ram:0006b01e  ld.w 0x1c[sp],lp
ram:0006b022  ld.w 0x10[sp],r29
ram:0006b026  ld.w 0x14[sp],r28
ram:0006b02a  ld.w 0x18[sp],r27
ram:0006b02e  addi 0x20,sp,sp
ram:0006b032  jmp [lp]
*/

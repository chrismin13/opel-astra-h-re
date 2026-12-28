// FUN_ram_0004b854 @ ram:0004b854  (80 bytes)

undefined2 FUN_ram_0004b854(short param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  iVar1 = FUN_ram_0004b75e(param_2);
  uVar2 = 0;
  do {
    puVar3 = (undefined2 *)(uVar2 * 8 + iVar1);
    if (puVar3[1] == param_1) {
      return *puVar3;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004b854  add -0xc,sp
ram:0004b856  st.w lp,0x8[sp]
ram:0004b85a  st.w r28,0x4[sp]
ram:0004b85e  st.w r29,0x0[sp]
ram:0004b862  mov r6,r29
ram:0004b864  zxh r29
ram:0004b866  zxb r7
ram:0004b868  mov 0x0,r28
ram:0004b86a  mov r7,r6
ram:0004b86c  jarl 0x0004b75e,lp
ram:0004b870  mov r10,r15
ram:0004b872  mov 0x0,r10
ram:0004b874  LAB_ram_0004b874: mov r10,r11
ram:0004b876  shl 0x3,r11
ram:0004b878  add r15,r11
ram:0004b87a  ld.hu 0x2[r11],r14
ram:0004b87e  cmp r29,r14
ram:0004b880  bne 0x0004b888
ram:0004b882  ld.hu 0x0[r11],r28
ram:0004b886  br 0x0004b890
ram:0004b888  LAB_ram_0004b888: add 0x1,r10
ram:0004b88a  zxh r10
ram:0004b88c  cmp 0x5,r10
ram:0004b88e  bc 0x0004b874
ram:0004b890  LAB_ram_0004b890: ld.w 0x0[sp],r29
ram:0004b894  ld.w 0x8[sp],lp
ram:0004b898  mov r28,r10
ram:0004b89a  ld.w 0x4[sp],r28
ram:0004b89e  zxh r10
ram:0004b8a0  add 0xc,sp
ram:0004b8a2  jmp [lp]
*/

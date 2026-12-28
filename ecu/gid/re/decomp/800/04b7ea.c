// FUN_ram_0004b7ea @ ram:0004b7ea  (72 bytes)

undefined2 FUN_ram_0004b7ea(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_ram_0004b73c(param_3);
  uVar2 = 0;
  do {
    iVar3 = uVar2 * 8 + iVar1;
    if (*(short *)(iVar3 + 2) == param_2) {
      return *(undefined2 *)(iVar3 + 4);
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004b7ea  add -0x8,sp
ram:0004b7ec  st.w lp,0x4[sp]
ram:0004b7f0  st.w r29,0x0[sp]
ram:0004b7f4  mov r7,r29
ram:0004b7f6  zxh r29
ram:0004b7f8  zxb r8
ram:0004b7fa  mov r8,r6
ram:0004b7fc  jarl 0x0004b73c,lp
ram:0004b800  mov r10,r12
ram:0004b802  mov 0x0,r10
ram:0004b804  LAB_ram_0004b804: mov r10,r11
ram:0004b806  shl 0x3,r11
ram:0004b808  add r12,r11
ram:0004b80a  ld.hu 0x2[r11],r14
ram:0004b80e  cmp r29,r14
ram:0004b810  bne 0x0004b81c
ram:0004b812  ld.hu 0x4[r11],r12
ram:0004b816  mov r12,r10
ram:0004b818  zxh r10
ram:0004b81a  br 0x0004b826
ram:0004b81c  LAB_ram_0004b81c: add 0x1,r10
ram:0004b81e  zxh r10
ram:0004b820  cmp 0x5,r10
ram:0004b822  bc 0x0004b804
ram:0004b824  mov 0x0,r10
ram:0004b826  LAB_ram_0004b826: ld.w 0x0[sp],r29
ram:0004b82a  ld.w 0x4[sp],lp
ram:0004b82e  add 0x8,sp
ram:0004b830  jmp [lp]
*/

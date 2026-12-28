// FUN_ram_0008a7e8 @ ram:0008a7e8  (136 bytes)

void FUN_ram_0008a7e8(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x1069) != '\0') && (*(uint *)(param_1 + 0xa10) <= DAT_ram_01044de0)) {
    uVar3 = 0;
    do {
      puVar2 = (undefined1 *)(uVar3 * 0x18 + param_1 + 0x5b0);
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0) &&
         (iVar1 = FUN_ram_00089c3c(param_1,puVar2), iVar1 != 0)) {
        *puVar2 = 0;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
    FUN_ram_00008a18();
    *(undefined1 *)(param_1 + 0x1069) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0008a7e8  add -0x10,sp
ram:0008a7ea  st.w lp,0xc[sp]
ram:0008a7ee  st.w r27,0x8[sp]
ram:0008a7f2  st.w r28,0x4[sp]
ram:0008a7f6  st.w r29,0x0[sp]
ram:0008a7fa  mov r6,r28
ram:0008a7fc  ld.bu 0x1069[r28],r17
ram:0008a800  cmp r0,r17
ram:0008a802  be 0x0008a85a
ram:0008a804  ld.w 0xa10[r28],r16
ram:0008a808  movhi 0x104,r0,r15
ram:0008a80c  ld.w 0x4de0[r15],r15
ram:0008a810  cmp r16,r15
ram:0008a812  bc 0x0008a85a
ram:0008a814  mov 0x0,r29
ram:0008a816  LAB_ram_0008a816: mulhi 0x18,r29,r14
ram:0008a81a  movea 0x5b0,r28,r13
ram:0008a81e  mov r14,r27
ram:0008a820  add r13,r27
ram:0008a822  mulhi 0x18,r29,r12
ram:0008a826  movea 0x5b0,r28,r10
ram:0008a82a  mov r12,r11
ram:0008a82c  add r10,r11
ram:0008a82e  ld.w 0x8[r11],r17
ram:0008a832  cmp r0,r17
ram:0008a834  be 0x0008a846
ram:0008a836  mov r28,r6
ram:0008a838  mov r27,r7
ram:0008a83a  jarl 0x00089c3c,lp
ram:0008a83e  cmp r0,r10
ram:0008a840  be 0x0008a846
ram:0008a842  st.b r0,0x0[r27]
ram:0008a846  LAB_ram_0008a846: add 0x1,r29
ram:0008a848  zxb r29
ram:0008a84a  mov r29,r16
ram:0008a84c  addi -0x2e,r16,r0
ram:0008a850  bnc 0x0008a816
ram:0008a852  jarl 0x00008a18,lp
ram:0008a856  st.b r0,0x1069[r28]
ram:0008a85a  LAB_ram_0008a85a: ld.w 0xc[sp],lp
ram:0008a85e  ld.w 0x0[sp],r29
ram:0008a862  ld.w 0x4[sp],r28
ram:0008a866  ld.w 0x8[sp],r27
ram:0008a86a  addi 0x10,sp,sp
ram:0008a86e  jmp [lp]
*/

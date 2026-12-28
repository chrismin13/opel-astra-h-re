// Icon_Bitmap @ ram:0005131c  (136 bytes)

/* (code, sub, state) picture from the day or night table */

undefined4 Icon_Bitmap(char *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    iVar1 = Tpl_FindIcon(param_1,&DAT_ram_00129d80,DAT_ram_0012a312,param_2,param_3,param_4);
    if (iVar1 != 0xffff) {
      return *(undefined4 *)(iVar1 * 4 + *(int *)(param_1 + 0x34));
    }
  }
  else {
    iVar1 = Tpl_FindIcon(param_1,&DAT_ram_001298b8,DAT_ram_0012a312,param_2,param_3,param_4);
    if (iVar1 != 0xffff) {
      return *(undefined4 *)(iVar1 * 4 + *(int *)(param_1 + 0x18));
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005131c  add -0x10,sp
ram:0005131e  st.w lp,0xc[sp]
ram:00051322  mov r8,r11
ram:00051324  zxb r11
ram:00051326  mov r9,r10
ram:00051328  zxb r10
ram:0005132a  st.w r29,0x8[sp]
ram:0005132e  mov r6,r29
ram:00051330  movhi 0x13,r0,r8
ram:00051334  ld.bu 0x0[r6],r17
ram:00051338  ld.bu -0x5cee[r8],r8
ram:0005133c  zxb r7
ram:0005133e  mov r7,r9
ram:00051340  cmp r0,r17
ram:00051342  be 0x0005136c
ram:00051344  st.w r11,0x0[sp]
ram:00051348  st.w r10,0x4[sp]
ram:0005134c  mov 0x1298b8,r7
ram:00051352  jarl 0x0005d41e,lp
ram:00051356  mov r10,r16
ram:00051358  xori 0xffff,r16,r0
ram:0005135c  be 0x00051394
ram:0005135e  ld.w 0x18[r29],r15
ram:00051362  shl 0x2,r16
ram:00051364  add r15,r16
ram:00051366  ld.w 0x0[r16],r10
ram:0005136a  br 0x00051396
ram:0005136c  LAB_ram_0005136c: st.w r11,0x0[sp]
ram:00051370  st.w r10,0x4[sp]
ram:00051374  mov 0x129d80,r7
ram:0005137a  jarl 0x0005d41e,lp
ram:0005137e  mov r10,r16
ram:00051380  xori 0xffff,r16,r0
ram:00051384  be 0x00051394
ram:00051386  ld.w 0x34[r29],r13
ram:0005138a  shl 0x2,r16
ram:0005138c  add r13,r16
ram:0005138e  ld.w 0x0[r16],r10
ram:00051392  br 0x00051396
ram:00051394  LAB_ram_00051394: mov 0x0,r10
ram:00051396  LAB_ram_00051396: ld.w 0x8[sp],r29
ram:0005139a  ld.w 0xc[sp],lp
ram:0005139e  addi 0x10,sp,sp
ram:000513a2  jmp [lp]
*/

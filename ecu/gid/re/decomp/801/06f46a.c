// FUN_ram_0006f46a @ ram:0006f46a  (204 bytes)

undefined4 FUN_ram_0006f46a(uint param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar2 = 0;
  if (param_1 != 0x20) {
    sVar1 = *(short *)(&DAT_ram_01029fd0 + param_1 * 0x20);
    if (sVar1 == 1) {
      FUN_ram_00022a5e(&DAT_ram_01071ca4,&DAT_ram_01029fd8 + param_1 * 0x10);
      uVar2 = 1;
    }
    else if (sVar1 == 7) {
      FUN_ram_00022a5e(&DAT_ram_01071ce0,&DAT_ram_01029fd8 + param_1 * 0x10);
      uVar2 = 1;
    }
    else if (sVar1 == 8) {
      FUN_ram_00022a5e(&DAT_ram_01071d1c,&DAT_ram_01029fd8 + param_1 * 0x10);
      uVar2 = 1;
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01029edc,1);
      log_printf("Unknown node ID\n");
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006f46a  add -0x8,sp
ram:0006f46c  st.w lp,0x4[sp]
ram:0006f470  st.w r29,0x0[sp]
ram:0006f474  mov r6,r10
ram:0006f476  zxh r10
ram:0006f478  mov 0x0,r29
ram:0006f47a  mov r10,r17
ram:0006f47c  addi -0x20,r17,r0
ram:0006f480  be 0x0006f522
ram:0006f482  mov r10,r15
ram:0006f484  shl 0x5,r15
ram:0006f486  mov r15,r16
ram:0006f488  mov 0x1029fd0,r13
ram:0006f48e  mov r16,r14
ram:0006f490  add r13,r14
ram:0006f492  ld.hu 0x0[r14],r11
ram:0006f496  cmp 0x1,r11
ram:0006f498  be 0x0006f4a4
ram:0006f49a  cmp 0x7,r11
ram:0006f49c  be 0x0006f4c6
ram:0006f49e  cmp 0x8,r11
ram:0006f4a0  be 0x0006f4e8
ram:0006f4a2  br 0x0006f50a
ram:0006f4a4  LAB_ram_0006f4a4: mov r10,r11
ram:0006f4a6  shl 0x5,r11
ram:0006f4a8  mov r11,r12
ram:0006f4aa  mov 0x1029fd0,r17
ram:0006f4b0  mov r12,r10
ram:0006f4b2  add r17,r10
ram:0006f4b4  movea 0x8,r10,r7
ram:0006f4b8  mov 0x1071ca4,r6
ram:0006f4be  jarl 0x00022a5e,lp
ram:0006f4c2  mov 0x1,r29
ram:0006f4c4  br 0x0006f522
ram:0006f4c6  LAB_ram_0006f4c6: mov r10,r15
ram:0006f4c8  shl 0x5,r15
ram:0006f4ca  mov r15,r16
ram:0006f4cc  mov 0x1029fd0,r13
ram:0006f4d2  mov r16,r14
ram:0006f4d4  add r13,r14
ram:0006f4d6  movea 0x8,r14,r7
ram:0006f4da  mov 0x1071ce0,r6
ram:0006f4e0  jarl 0x00022a5e,lp
ram:0006f4e4  mov 0x1,r29
ram:0006f4e6  br 0x0006f522
ram:0006f4e8  LAB_ram_0006f4e8: mov r10,r11
ram:0006f4ea  shl 0x5,r11
ram:0006f4ec  mov r11,r12
ram:0006f4ee  mov 0x1029fd0,r17
ram:0006f4f4  mov r12,r10
ram:0006f4f6  add r17,r10
ram:0006f4f8  movea 0x8,r10,r7
ram:0006f4fc  mov 0x1071d1c,r6
ram:0006f502  jarl 0x00022a5e,lp
ram:0006f506  mov 0x1,r29
ram:0006f508  br 0x0006f522
ram:0006f50a  LAB_ram_0006f50a: movhi 0x103,r0,r6
ram:0006f50e  ld.w -0x6124[r6],r6
ram:0006f512  mov 0x1,r7
ram:0006f514  jarl 0x0002ea64,lp
ram:0006f518  mov 0xd40fe,r6
ram:0006f51e  jarl 0x0002eac0,lp
ram:0006f522  LAB_ram_0006f522: mov r29,r16
ram:0006f524  mov r16,r11
ram:0006f526  zxb r11
ram:0006f528  mov r11,r10
ram:0006f52a  ld.w 0x4[sp],lp
ram:0006f52e  ld.w 0x0[sp],r29
ram:0006f532  add 0x8,sp
ram:0006f534  jmp [lp]
*/

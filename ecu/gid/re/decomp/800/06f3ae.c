// FUN_ram_0006f3ae @ ram:0006f3ae  (204 bytes)

undefined4 FUN_ram_0006f3ae(uint param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar2 = 0;
  if (param_1 != 0x20) {
    sVar1 = *(short *)(&DAT_ram_01029ea4 + param_1 * 0x20);
    if (sVar1 == 1) {
      FUN_ram_00022a5e(&DAT_ram_0107137c,&DAT_ram_01029eac + param_1 * 0x10);
      uVar2 = 1;
    }
    else if (sVar1 == 7) {
      FUN_ram_00022a5e(&DAT_ram_010713b8,&DAT_ram_01029eac + param_1 * 0x10);
      uVar2 = 1;
    }
    else if (sVar1 == 8) {
      FUN_ram_00022a5e(&DAT_ram_010713f4,&DAT_ram_01029eac + param_1 * 0x10);
      uVar2 = 1;
    }
    else {
      FUN_ram_0002ed06(DAT_ram_01029db0,1);
      log_printf("Unknown node ID\n");
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006f3ae  add -0x8,sp
ram:0006f3b0  st.w lp,0x4[sp]
ram:0006f3b4  st.w r29,0x0[sp]
ram:0006f3b8  mov r6,r10
ram:0006f3ba  zxh r10
ram:0006f3bc  mov 0x0,r29
ram:0006f3be  mov r10,r17
ram:0006f3c0  addi -0x20,r17,r0
ram:0006f3c4  be 0x0006f466
ram:0006f3c6  mov r10,r15
ram:0006f3c8  shl 0x5,r15
ram:0006f3ca  mov r15,r16
ram:0006f3cc  mov 0x1029ea4,r13
ram:0006f3d2  mov r16,r14
ram:0006f3d4  add r13,r14
ram:0006f3d6  ld.hu 0x0[r14],r11
ram:0006f3da  cmp 0x1,r11
ram:0006f3dc  be 0x0006f3e8
ram:0006f3de  cmp 0x7,r11
ram:0006f3e0  be 0x0006f40a
ram:0006f3e2  cmp 0x8,r11
ram:0006f3e4  be 0x0006f42c
ram:0006f3e6  br 0x0006f44e
ram:0006f3e8  LAB_ram_0006f3e8: mov r10,r11
ram:0006f3ea  shl 0x5,r11
ram:0006f3ec  mov r11,r12
ram:0006f3ee  mov 0x1029ea4,r17
ram:0006f3f4  mov r12,r10
ram:0006f3f6  add r17,r10
ram:0006f3f8  movea 0x8,r10,r7
ram:0006f3fc  mov 0x107137c,r6
ram:0006f402  jarl 0x00022a5e,lp
ram:0006f406  mov 0x1,r29
ram:0006f408  br 0x0006f466
ram:0006f40a  LAB_ram_0006f40a: mov r10,r15
ram:0006f40c  shl 0x5,r15
ram:0006f40e  mov r15,r16
ram:0006f410  mov 0x1029ea4,r13
ram:0006f416  mov r16,r14
ram:0006f418  add r13,r14
ram:0006f41a  movea 0x8,r14,r7
ram:0006f41e  mov 0x10713b8,r6
ram:0006f424  jarl 0x00022a5e,lp
ram:0006f428  mov 0x1,r29
ram:0006f42a  br 0x0006f466
ram:0006f42c  LAB_ram_0006f42c: mov r10,r11
ram:0006f42e  shl 0x5,r11
ram:0006f430  mov r11,r12
ram:0006f432  mov 0x1029ea4,r17
ram:0006f438  mov r12,r10
ram:0006f43a  add r17,r10
ram:0006f43c  movea 0x8,r10,r7
ram:0006f440  mov 0x10713f4,r6
ram:0006f446  jarl 0x00022a5e,lp
ram:0006f44a  mov 0x1,r29
ram:0006f44c  br 0x0006f466
ram:0006f44e  LAB_ram_0006f44e: movhi 0x103,r0,r6
ram:0006f452  ld.w -0x6250[r6],r6
ram:0006f456  mov 0x1,r7
ram:0006f458  jarl 0x0002ed06,lp
ram:0006f45c  mov 0xd2ff6,r6
ram:0006f462  jarl 0x0002ed62,lp
ram:0006f466  LAB_ram_0006f466: mov r29,r16
ram:0006f468  mov r16,r11
ram:0006f46a  zxb r11
ram:0006f46c  mov r11,r10
ram:0006f46e  ld.w 0x4[sp],lp
ram:0006f472  ld.w 0x0[sp],r29
ram:0006f476  add 0x8,sp
ram:0006f478  jmp [lp]
*/

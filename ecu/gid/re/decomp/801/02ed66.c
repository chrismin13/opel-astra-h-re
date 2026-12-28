// FUN_ram_0002ed66 @ ram:0002ed66  (260 bytes)

void FUN_ram_0002ed66(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_4;
  
  if (((DAT_ram_01046262 == '\0') && (DAT_ram_010001b5 != '\0')) && (param_1 != 0)) {
    if ((param_2 & *(byte *)(param_1 + 1)) == 0) {
      DAT_ram_0104692f = 0;
    }
    else {
      uStack_4 = param_4;
      if (DAT_ram_010001b1 == '\0') {
        shell_print(&DAT_ram_000c382c);
      }
      FUN_ram_0002eef8(param_2);
      FUN_ram_000be4e2(&DAT_ram_0104692f,param_1 + 2);
      uVar1 = FUN_ram_000be49e(&DAT_ram_0104692f);
      iVar2 = FUN_ram_000bd912(&DAT_ram_0104692f + (uVar1 & 0xffff),param_3,&uStack_4,0);
      FUN_ram_000bd96e(&DAT_ram_0104692f + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000c382e);
      DAT_ram_010001b1 = '\x01';
      shell_print(&DAT_ram_0104692f);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002ed66  addi -0x28,sp,sp
ram:0002ed6a  st.w lp,0x14[sp]
ram:0002ed6e  st.w r27,0x10[sp]
ram:0002ed72  st.w r28,0xc[sp]
ram:0002ed76  st.w r29,0x8[sp]
ram:0002ed7a  mov r6,r28
ram:0002ed7c  mov r7,r29
ram:0002ed7e  zxb r29
ram:0002ed80  mov r8,r27
ram:0002ed82  st.w r9,0x24[sp]
ram:0002ed86  movhi 0x104,r0,r17
ram:0002ed8a  ld.bu 0x6262[r17],r17
ram:0002ed8e  cmp r0,r17
ram:0002ed90  bne 0x0002ee54
ram:0002ed92  movhi 0x100,r0,r16
ram:0002ed96  ld.bu 0x1b5[r16],r16
ram:0002ed9a  cmp r0,r16
ram:0002ed9c  be 0x0002ee54
ram:0002ed9e  cmp r0,r28
ram:0002eda0  be 0x0002ee54
ram:0002eda2  ld.bu 0x1[r28],r15
ram:0002eda6  mov r29,r14
ram:0002eda8  mov r14,r13
ram:0002edaa  and r15,r13
ram:0002edac  cmp r0,r13
ram:0002edae  be 0x0002ee4c
ram:0002edb0  movhi 0x100,r0,r12
ram:0002edb4  ld.bu 0x1b1[r12],r12
ram:0002edb8  cmp r0,r12
ram:0002edba  bne 0x0002edc6
ram:0002edbc  mov 0xc382c,r6
ram:0002edc2  jarl 0x0002efe2,lp
ram:0002edc6  LAB_ram_0002edc6: mov r29,r11
ram:0002edc8  mov r11,r6
ram:0002edca  jarl 0x0002eef8,lp
ram:0002edce  movea 0x2,r28,r7
ram:0002edd2  mov 0x104692f,r6
ram:0002edd8  jarl 0x000be4e2,lp
ram:0002eddc  mov 0x104692f,r6
ram:0002ede2  jarl 0x000be49e,lp
ram:0002ede6  zxh r10
ram:0002ede8  mov r10,r29
ram:0002edea  movea 0x24,sp,r10
ram:0002edee  st.w r10,0x0[sp]
ram:0002edf2  movea 0x18,sp,r17
ram:0002edf6  andi 0x7,r17,r16
ram:0002edfa  st.w r16,0x4[sp]
ram:0002edfe  mov 0x104692f,r14
ram:0002ee04  mov r29,r15
ram:0002ee06  add r14,r15
ram:0002ee08  mov r15,r6
ram:0002ee0a  mov r27,r7
ram:0002ee0c  movea 0x0,sp,r10
ram:0002ee10  ld.w 0x0[r10],r8
ram:0002ee14  ld.w 0x4[r10],r9
ram:0002ee18  jarl 0x000bd912,lp
ram:0002ee1c  add r10,r29
ram:0002ee1e  zxh r29
ram:0002ee20  mov 0x104692f,r12
ram:0002ee26  mov r29,r13
ram:0002ee28  add r12,r13
ram:0002ee2a  mov r13,r6
ram:0002ee2c  mov 0xc382e,r7
ram:0002ee32  jarl 0x000bd96e,lp
ram:0002ee36  mov 0x1,r11
ram:0002ee38  movhi 0x100,r0,r1
ram:0002ee3c  st.b r11,0x1b1[r1]
ram:0002ee40  mov 0x104692f,r6
ram:0002ee46  jarl 0x0002efe2,lp
ram:0002ee4a  br 0x0002ee54
ram:0002ee4c  LAB_ram_0002ee4c: movhi 0x104,r0,r1
ram:0002ee50  st.b r0,0x692f[r1]
ram:0002ee54  LAB_ram_0002ee54: ld.w 0x14[sp],lp
ram:0002ee58  ld.w 0x8[sp],r29
ram:0002ee5c  ld.w 0xc[sp],r28
ram:0002ee60  ld.w 0x10[sp],r27
ram:0002ee64  addi 0x28,sp,sp
ram:0002ee68  jmp [lp]
*/

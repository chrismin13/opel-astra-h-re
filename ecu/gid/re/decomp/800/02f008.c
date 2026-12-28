// FUN_ram_0002f008 @ ram:0002f008  (260 bytes)

void FUN_ram_0002f008(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_4;
  
  if (((DAT_ram_01045936 == '\0') && (DAT_ram_010001b5 != '\0')) && (param_1 != 0)) {
    if ((param_2 & *(byte *)(param_1 + 1)) == 0) {
      DAT_ram_01046007 = 0;
    }
    else {
      uStack_4 = param_4;
      if (DAT_ram_010001b1 == '\0') {
        shell_print(&DAT_ram_000c29d4);
      }
      FUN_ram_0002f19a(param_2);
      FUN_ram_000bd622(&DAT_ram_01046007,param_1 + 2);
      uVar1 = FUN_ram_000bd5de(&DAT_ram_01046007);
      iVar2 = FUN_ram_000bca52(&DAT_ram_01046007 + (uVar1 & 0xffff),param_3,&uStack_4,0);
      FUN_ram_000bcaae(&DAT_ram_01046007 + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000c29d6);
      DAT_ram_010001b1 = '\x01';
      shell_print(&DAT_ram_01046007);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002f008  addi -0x28,sp,sp
ram:0002f00c  st.w lp,0x14[sp]
ram:0002f010  st.w r27,0x10[sp]
ram:0002f014  st.w r28,0xc[sp]
ram:0002f018  st.w r29,0x8[sp]
ram:0002f01c  mov r6,r28
ram:0002f01e  mov r7,r29
ram:0002f020  zxb r29
ram:0002f022  mov r8,r27
ram:0002f024  st.w r9,0x24[sp]
ram:0002f028  movhi 0x104,r0,r17
ram:0002f02c  ld.bu 0x5936[r17],r17
ram:0002f030  cmp r0,r17
ram:0002f032  bne 0x0002f0f6
ram:0002f034  movhi 0x100,r0,r16
ram:0002f038  ld.bu 0x1b5[r16],r16
ram:0002f03c  cmp r0,r16
ram:0002f03e  be 0x0002f0f6
ram:0002f040  cmp r0,r28
ram:0002f042  be 0x0002f0f6
ram:0002f044  ld.bu 0x1[r28],r15
ram:0002f048  mov r29,r14
ram:0002f04a  mov r14,r13
ram:0002f04c  and r15,r13
ram:0002f04e  cmp r0,r13
ram:0002f050  be 0x0002f0ee
ram:0002f052  movhi 0x100,r0,r12
ram:0002f056  ld.bu 0x1b1[r12],r12
ram:0002f05a  cmp r0,r12
ram:0002f05c  bne 0x0002f068
ram:0002f05e  mov 0xc29d4,r6
ram:0002f064  jarl 0x0002f284,lp
ram:0002f068  LAB_ram_0002f068: mov r29,r11
ram:0002f06a  mov r11,r6
ram:0002f06c  jarl 0x0002f19a,lp
ram:0002f070  movea 0x2,r28,r7
ram:0002f074  mov 0x1046007,r6
ram:0002f07a  jarl 0x000bd622,lp
ram:0002f07e  mov 0x1046007,r6
ram:0002f084  jarl 0x000bd5de,lp
ram:0002f088  zxh r10
ram:0002f08a  mov r10,r29
ram:0002f08c  movea 0x24,sp,r10
ram:0002f090  st.w r10,0x0[sp]
ram:0002f094  movea 0x18,sp,r17
ram:0002f098  andi 0x7,r17,r16
ram:0002f09c  st.w r16,0x4[sp]
ram:0002f0a0  mov 0x1046007,r14
ram:0002f0a6  mov r29,r15
ram:0002f0a8  add r14,r15
ram:0002f0aa  mov r15,r6
ram:0002f0ac  mov r27,r7
ram:0002f0ae  movea 0x0,sp,r10
ram:0002f0b2  ld.w 0x0[r10],r8
ram:0002f0b6  ld.w 0x4[r10],r9
ram:0002f0ba  jarl 0x000bca52,lp
ram:0002f0be  add r10,r29
ram:0002f0c0  zxh r29
ram:0002f0c2  mov 0x1046007,r12
ram:0002f0c8  mov r29,r13
ram:0002f0ca  add r12,r13
ram:0002f0cc  mov r13,r6
ram:0002f0ce  mov 0xc29d6,r7
ram:0002f0d4  jarl 0x000bcaae,lp
ram:0002f0d8  mov 0x1,r11
ram:0002f0da  movhi 0x100,r0,r1
ram:0002f0de  st.b r11,0x1b1[r1]
ram:0002f0e2  mov 0x1046007,r6
ram:0002f0e8  jarl 0x0002f284,lp
ram:0002f0ec  br 0x0002f0f6
ram:0002f0ee  LAB_ram_0002f0ee: movhi 0x104,r0,r1
ram:0002f0f2  st.b r0,0x6007[r1]
ram:0002f0f6  LAB_ram_0002f0f6: ld.w 0x14[sp],lp
ram:0002f0fa  ld.w 0x8[sp],r29
ram:0002f0fe  ld.w 0xc[sp],r28
ram:0002f102  ld.w 0x10[sp],r27
ram:0002f106  addi 0x28,sp,sp
ram:0002f10a  jmp [lp]
*/

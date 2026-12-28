// log_printf @ ram:0002eac0  (290 bytes)

/* Module log output */

void log_printf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_ram_01046262 == '\0') && (DAT_ram_010001b5 != '\0')) && (DAT_ram_010035b4 != 0)) {
    if ((DAT_ram_010035ba & *(byte *)(DAT_ram_010035b4 + 1)) == 0) {
      DAT_ram_0104692f = 0;
    }
    else {
      uStack_c = param_2;
      uStack_8 = param_3;
      uStack_4 = param_4;
      if (DAT_ram_010001b1 == '\0') {
        shell_print(&DAT_ram_000c380c);
      }
      FUN_ram_0002eef8(DAT_ram_010035ba);
      FUN_ram_000be4e2(&DAT_ram_0104692f,DAT_ram_010035b4 + 2);
      uVar1 = FUN_ram_000be49e(&DAT_ram_0104692f);
      iVar2 = FUN_ram_000bd912(&DAT_ram_0104692f + (uVar1 & 0xffff),param_1,&uStack_c,0);
      FUN_ram_000bd96e(&DAT_ram_0104692f + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000c380e);
      DAT_ram_010001b1 = '\x01';
      shell_print(&DAT_ram_0104692f);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002eac0  addi -0x24,sp,sp
ram:0002eac4  st.w r9,0x20[sp]
ram:0002eac8  st.w r8,0x1c[sp]
ram:0002eacc  st.w lp,0x10[sp]
ram:0002ead0  st.w r28,0xc[sp]
ram:0002ead4  st.w r29,0x8[sp]
ram:0002ead8  mov r6,r28
ram:0002eada  st.w r7,0x18[sp]
ram:0002eade  movhi 0x104,r0,r17
ram:0002eae2  ld.bu 0x6262[r17],r17
ram:0002eae6  cmp r0,r17
ram:0002eae8  bne 0x0002ebd0
ram:0002eaea  movhi 0x100,r0,r16
ram:0002eaee  ld.bu 0x1b5[r16],r16
ram:0002eaf2  cmp r0,r16
ram:0002eaf4  be 0x0002ebd0
ram:0002eaf6  movhi 0x100,r0,r15
ram:0002eafa  ld.w 0x35b4[r15],r15
ram:0002eafe  cmp r0,r15
ram:0002eb00  be 0x0002ebd0
ram:0002eb02  movhi 0x100,r0,r14
ram:0002eb06  ld.w 0x35b4[r14],r14
ram:0002eb0a  ld.bu 0x1[r14],r13
ram:0002eb0e  movhi 0x100,r0,r12
ram:0002eb12  ld.bu 0x35ba[r12],r12
ram:0002eb16  mov r12,r11
ram:0002eb18  and r13,r11
ram:0002eb1a  cmp r0,r11
ram:0002eb1c  be 0x0002ebc8
ram:0002eb1e  movhi 0x100,r0,r10
ram:0002eb22  ld.bu 0x1b1[r10],r10
ram:0002eb26  cmp r0,r10
ram:0002eb28  bne 0x0002eb34
ram:0002eb2a  mov 0xc380c,r6
ram:0002eb30  jarl 0x0002efe2,lp
ram:0002eb34  LAB_ram_0002eb34: movhi 0x100,r0,r17
ram:0002eb38  ld.bu 0x35ba[r17],r17
ram:0002eb3c  mov r17,r6
ram:0002eb3e  jarl 0x0002eef8,lp
ram:0002eb42  movhi 0x100,r0,r16
ram:0002eb46  ld.w 0x35b4[r16],r16
ram:0002eb4a  movea 0x2,r16,r7
ram:0002eb4e  mov 0x104692f,r6
ram:0002eb54  jarl 0x000be4e2,lp
ram:0002eb58  mov 0x104692f,r6
ram:0002eb5e  jarl 0x000be49e,lp
ram:0002eb62  zxh r10
ram:0002eb64  mov r10,r29
ram:0002eb66  movea 0x18,sp,r15
ram:0002eb6a  st.w r15,0x0[sp]
ram:0002eb6e  movea 0x14,sp,r14
ram:0002eb72  andi 0x7,r14,r13
ram:0002eb76  st.w r13,0x4[sp]
ram:0002eb7a  mov 0x104692f,r11
ram:0002eb80  mov r29,r12
ram:0002eb82  add r11,r12
ram:0002eb84  mov r12,r6
ram:0002eb86  mov r28,r7
ram:0002eb88  movea 0x0,sp,r10
ram:0002eb8c  ld.w 0x0[r10],r8
ram:0002eb90  ld.w 0x4[r10],r9
ram:0002eb94  jarl 0x000bd912,lp
ram:0002eb98  add r10,r29
ram:0002eb9a  zxh r29
ram:0002eb9c  mov 0x104692f,r17
ram:0002eba2  mov r29,r10
ram:0002eba4  add r17,r10
ram:0002eba6  mov r10,r6
ram:0002eba8  mov 0xc380e,r7
ram:0002ebae  jarl 0x000bd96e,lp
ram:0002ebb2  mov 0x1,r16
ram:0002ebb4  movhi 0x100,r0,r1
ram:0002ebb8  st.b r16,0x1b1[r1]
ram:0002ebbc  mov 0x104692f,r6
ram:0002ebc2  jarl 0x0002efe2,lp
ram:0002ebc6  br 0x0002ebd0
ram:0002ebc8  LAB_ram_0002ebc8: movhi 0x104,r0,r1
ram:0002ebcc  st.b r0,0x692f[r1]
ram:0002ebd0  LAB_ram_0002ebd0: ld.w 0x10[sp],lp
ram:0002ebd4  ld.w 0x8[sp],r29
ram:0002ebd8  ld.w 0xc[sp],r28
ram:0002ebdc  addi 0x24,sp,sp
ram:0002ebe0  jmp [lp]
*/

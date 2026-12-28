// FUN_ram_0002ebe2 @ ram:0002ebe2  (188 bytes)

void FUN_ram_0002ebe2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((DAT_ram_01046262 == '\0') && (DAT_ram_010001b5 != '\0')) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    FUN_ram_000be4b2(&DAT_ram_0104692f,"CRITICAL:\t");
    uVar1 = FUN_ram_000be49e(&DAT_ram_0104692f);
    iVar2 = FUN_ram_000bd912(&DAT_ram_0104692f + (uVar1 & 0xffff),param_1,&uStack_c,0);
    FUN_ram_000bd96e(&DAT_ram_0104692f + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000c3810);
    shell_print(&DAT_ram_0104692f);
  }
  return;
}


/* ---- disassembly ----
ram:0002ebe2  addi -0x24,sp,sp
ram:0002ebe6  st.w r9,0x20[sp]
ram:0002ebea  st.w r8,0x1c[sp]
ram:0002ebee  st.w lp,0x10[sp]
ram:0002ebf2  st.w r28,0xc[sp]
ram:0002ebf6  st.w r29,0x8[sp]
ram:0002ebfa  mov r6,r28
ram:0002ebfc  st.w r7,0x18[sp]
ram:0002ec00  movhi 0x104,r0,r17
ram:0002ec04  ld.bu 0x6262[r17],r17
ram:0002ec08  cmp r0,r17
ram:0002ec0a  bne 0x0002ec8c
ram:0002ec0c  movhi 0x100,r0,r16
ram:0002ec10  ld.bu 0x1b5[r16],r16
ram:0002ec14  cmp r0,r16
ram:0002ec16  be 0x0002ec8c
ram:0002ec18  mov 0x104692f,r6
ram:0002ec1e  mov 0xc3814,r7
ram:0002ec24  jarl 0x000be4b2,lp
ram:0002ec28  mov 0x104692f,r6
ram:0002ec2e  jarl 0x000be49e,lp
ram:0002ec32  zxh r10
ram:0002ec34  mov r10,r29
ram:0002ec36  movea 0x18,sp,r15
ram:0002ec3a  st.w r15,0x0[sp]
ram:0002ec3e  movea 0x14,sp,r14
ram:0002ec42  andi 0x7,r14,r13
ram:0002ec46  st.w r13,0x4[sp]
ram:0002ec4a  mov 0x104692f,r11
ram:0002ec50  mov r29,r12
ram:0002ec52  add r11,r12
ram:0002ec54  mov r12,r6
ram:0002ec56  mov r28,r7
ram:0002ec58  movea 0x0,sp,r10
ram:0002ec5c  ld.w 0x0[r10],r8
ram:0002ec60  ld.w 0x4[r10],r9
ram:0002ec64  jarl 0x000bd912,lp
ram:0002ec68  add r10,r29
ram:0002ec6a  zxh r29
ram:0002ec6c  mov 0x104692f,r17
ram:0002ec72  mov r29,r10
ram:0002ec74  add r17,r10
ram:0002ec76  mov r10,r6
ram:0002ec78  mov 0xc3810,r7
ram:0002ec7e  jarl 0x000bd96e,lp
ram:0002ec82  mov 0x104692f,r6
ram:0002ec88  jarl 0x0002efe2,lp
ram:0002ec8c  LAB_ram_0002ec8c: ld.w 0x10[sp],lp
ram:0002ec90  ld.w 0x8[sp],r29
ram:0002ec94  ld.w 0xc[sp],r28
ram:0002ec98  addi 0x24,sp,sp
ram:0002ec9c  jmp [lp]
*/

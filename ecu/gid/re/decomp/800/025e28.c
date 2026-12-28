// FUN_ram_00025e28 @ ram:00025e28  (232 bytes)

void FUN_ram_00025e28(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_0100018e != '\0') {
    DAT_ram_0100018e = '\0';
    DAT_ram_010459e1 = DAT_ram_010459e1 | 0x60;
  }
  if ((DAT_ram_010459e1 & 0x20) != 0) {
    DAT_ram_010459e1 = DAT_ram_010459e1 & 0xdf;
    FUN_ram_0003a638(0x8a,0,1);
    cs_post_message(0xcf,0,1);
  }
  if ((DAT_ram_010459e1 & 0x40) != 0) {
    DAT_ram_010459e1 = DAT_ram_010459e1 & 0xbf;
    FUN_ram_0003a638(0x10c,0,1);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 2;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025e28  addi -0x14,sp,sp
ram:00025e2c  st.w lp,0x10[sp]
ram:00025e30  movhi 0x100,r0,r17
ram:00025e34  ld.bu 0x18e[r17],r17
ram:00025e38  cmp r0,r17
ram:00025e3a  be 0x00025e66
ram:00025e3c  mov 0x0,r19
ram:00025e3e  movhi 0x100,r0,r1
ram:00025e42  st.b r19,0x18e[r1]
ram:00025e46  mov 0x10459cd,r15
ram:00025e4c  addi 0x14,r15,r16
ram:00025e50  mov r16,r14
ram:00025e52  set1 0x5,0x0[r14]
ram:00025e56  mov 0x10459cd,r12
ram:00025e5c  addi 0x14,r12,r13
ram:00025e60  mov r13,r11
ram:00025e62  set1 0x6,0x0[r11]
ram:00025e66  LAB_ram_00025e66: mov 0x10459cd,r17
ram:00025e6c  addi 0x14,r17,r10
ram:00025e70  ld.bu 0x0[r10],r15
ram:00025e74  andi 0x20,r15,r16
ram:00025e78  cmp r0,r16
ram:00025e7a  be 0x00025eaa
ram:00025e7c  mov 0x10459cd,r13
ram:00025e82  addi 0x14,r13,r14
ram:00025e86  ld.bu 0x0[r14],r12
ram:00025e8a  andi 0xdf,r12,r12
ram:00025e8e  st.b r12,0x0[r14]
ram:00025e92  movea 0x8a,r0,r6
ram:00025e96  mov 0x0,r7
ram:00025e98  mov 0x1,r8
ram:00025e9a  jarl 0x0003a638,lp
ram:00025e9e  movea 0xcf,r0,r6
ram:00025ea2  mov 0x0,r7
ram:00025ea4  mov 0x1,r8
ram:00025ea6  jarl 0x0003a4e6,lp
ram:00025eaa  LAB_ram_00025eaa: mov 0x10459cd,r10
ram:00025eb0  addi 0x14,r10,r11
ram:00025eb4  ld.bu 0x0[r11],r16
ram:00025eb8  andi 0x40,r16,r17
ram:00025ebc  cmp r0,r17
ram:00025ebe  be 0x00025ee2
ram:00025ec0  mov 0x10459cd,r14
ram:00025ec6  addi 0x14,r14,r15
ram:00025eca  ld.bu 0x0[r15],r13
ram:00025ece  andi 0xbf,r13,r13
ram:00025ed2  st.b r13,0x0[r15]
ram:00025ed6  movea 0x10c,r0,r6
ram:00025eda  mov 0x0,r7
ram:00025edc  mov 0x1,r8
ram:00025ede  jarl 0x0003a638,lp
ram:00025ee2  LAB_ram_00025ee2: movea 0x800,r0,r12
ram:00025ee6  st.h r12,0x8[sp]
ram:00025eea  mov 0x8,r11
ram:00025eec  st.w r11,0x4[sp]
ram:00025ef0  mov 0x2,r10
ram:00025ef2  st.w r10,0xc[sp]
ram:00025ef6  movea 0x0,sp,r7
ram:00025efa  movea 0xbf,r0,r6
ram:00025efe  movea 0x10,r0,r8
ram:00025f02  jarl 0x0003a4e6,lp
ram:00025f06  ld.w 0x10[sp],lp
ram:00025f0a  addi 0x14,sp,sp
ram:00025f0e  jmp [lp]
*/

// FUN_ram_00040e98 @ ram:00040e98  (156 bytes)

undefined4 FUN_ram_00040e98(int param_1)

{
  if ((((DAT_ram_0104570c & 0x40) == 0) && (DAT_ram_01000277 == '\0')) &&
     (*(byte *)(*(int *)(param_1 + 8) + 1) < 7)) {
    DAT_ram_01000273 = **(undefined1 **)(param_1 + 8);
    DAT_ram_01000270 = (ushort)*(byte *)(*(int *)(param_1 + 8) + 1);
    FUN_ram_000acbce(&DAT_ram_010089a9,*(int *)(param_1 + 8) + 2,
                     *(undefined1 *)(*(int *)(param_1 + 8) + 1));
    DAT_ram_01000277 = '\x01';
    FUN_ram_0001b4b2(&DAT_ram_01000268,0);
  }
  return 0;
}


/* ---- disassembly ----
ram:00040e98  add -0x4,sp
ram:00040e9a  st.w lp,0x0[sp]
ram:00040e9e  mov r6,r9
ram:00040ea0  movhi 0x104,r0,r1
ram:00040ea4  tst1 0x6,0x570c[r1]
ram:00040ea8  be 0x00040eae
ram:00040eaa  mov 0x0,r11
ram:00040eac  br 0x00040f2a
ram:00040eae  LAB_ram_00040eae: movhi 0x100,r0,r17
ram:00040eb2  ld.bu 0x277[r17],r17
ram:00040eb6  cmp r0,r17
ram:00040eb8  be 0x00040ebe
ram:00040eba  mov 0x0,r11
ram:00040ebc  br 0x00040f2a
ram:00040ebe  LAB_ram_00040ebe: ld.w 0x8[r9],r16
ram:00040ec2  add 0x1,r16
ram:00040ec4  ld.bu 0x0[r16],r15
ram:00040ec8  cmp 0x6,r15
ram:00040eca  bnh 0x00040ed0
ram:00040ecc  mov 0x0,r11
ram:00040ece  br 0x00040f2a
ram:00040ed0  LAB_ram_00040ed0: ld.w 0x8[r9],r14
ram:00040ed4  ld.bu 0x0[r14],r13
ram:00040ed8  movhi 0x100,r0,r1
ram:00040edc  st.b r13,0x273[r1]
ram:00040ee0  ld.w 0x8[r9],r12
ram:00040ee4  add 0x1,r12
ram:00040ee6  ld.bu 0x0[r12],r11
ram:00040eea  movhi 0x100,r0,r1
ram:00040eee  st.h r11,0x270[r1]
ram:00040ef2  mov 0x10089a9,r6
ram:00040ef8  ld.w 0x8[r9],r17
ram:00040efc  addi 0x2,r17,r10
ram:00040f00  mov r10,r7
ram:00040f02  ld.w 0x8[r9],r16
ram:00040f06  add 0x1,r16
ram:00040f08  ld.bu 0x0[r16],r15
ram:00040f0c  mov r15,r8
ram:00040f0e  jarl 0x000acbce,lp
ram:00040f12  mov 0x1,r14
ram:00040f14  movhi 0x100,r0,r1
ram:00040f18  st.b r14,0x277[r1]
ram:00040f1c  mov 0x1000268,r6
ram:00040f22  mov 0x0,r7
ram:00040f24  jarl 0x0001b4b2,lp
ram:00040f28  mov 0x0,r11
ram:00040f2a  LAB_ram_00040f2a: mov r11,r10
ram:00040f2c  ld.w 0x0[sp],lp
ram:00040f30  add 0x4,sp
ram:00040f32  jmp [lp]
*/

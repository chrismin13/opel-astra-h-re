// Tpl_FlagBitmap @ ram:0005d1c6  (98 bytes)

/* (position) finish flag */

undefined4 Tpl_FlagBitmap(char *param_1,undefined2 *param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  puVar2 = PTR_DAT_ram_00122fc0_ram_0011c824;
  if ((PTR_DAT_ram_00122fc0_ram_0011c824 == (undefined *)0x0) ||
     ((ushort)(byte)*PTR_DAT_ram_00120d1e_ram_0011c858 <
      *(ushort *)(PTR_DAT_ram_00122fc0_ram_0011c824 + 4))) {
    uVar3 = 0;
  }
  else {
    cVar1 = *param_1;
    *param_2 = *(undefined2 *)PTR_DAT_ram_00122fc0_ram_0011c824;
    param_2[1] = *(undefined2 *)(puVar2 + 2);
    if (cVar1 == '\0') {
      uVar3 = *(undefined4 *)((uint)*(ushort *)(puVar2 + 4) * 4 + *(int *)(param_1 + 0x40));
    }
    else {
      uVar3 = *(undefined4 *)((uint)*(ushort *)(puVar2 + 4) * 4 + *(int *)(param_1 + 0x24));
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0005d1c6  mov 0x11c76c,r10
ram:0005d1cc  ld.w 0xb8[r10],r11
ram:0005d1d0  cmp r0,r11
ram:0005d1d2  be 0x0005d1e4
ram:0005d1d4  ld.w 0xec[r10],r15
ram:0005d1d8  ld.hu 0x4[r11],r17
ram:0005d1dc  ld.bu 0x0[r15],r15
ram:0005d1e0  cmp r15,r17
ram:0005d1e2  bnh 0x0005d1e8
ram:0005d1e4  LAB_ram_0005d1e4: mov 0x0,r10
ram:0005d1e6  br 0x0005d226
ram:0005d1e8  LAB_ram_0005d1e8: ld.h 0x0[r11],r14
ram:0005d1ec  ld.w 0xb8[r10],r17
ram:0005d1f0  ld.bu 0x0[r6],r11
ram:0005d1f4  st.h r14,0x0[r7]
ram:0005d1f8  ld.h 0x2[r17],r12
ram:0005d1fc  cmp r0,r11
ram:0005d1fe  st.h r12,0x2[r7]
ram:0005d202  be 0x0005d216
ram:0005d204  ld.hu 0x4[r17],r15
ram:0005d208  ld.w 0x24[r6],r13
ram:0005d20c  shl 0x2,r15
ram:0005d20e  add r13,r15
ram:0005d210  ld.w 0x0[r15],r10
ram:0005d214  br 0x0005d226
ram:0005d216  LAB_ram_0005d216: ld.hu 0x4[r17],r17
ram:0005d21a  ld.w 0x40[r6],r15
ram:0005d21e  shl 0x2,r17
ram:0005d220  add r15,r17
ram:0005d222  ld.w 0x0[r17],r10
ram:0005d226  LAB_ram_0005d226: jmp [lp]
*/

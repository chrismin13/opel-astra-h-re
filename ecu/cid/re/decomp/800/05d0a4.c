// Tpl_FlagBitmap @ ram:0005d0a4  (98 bytes)

/* (position) finish flag */

undefined4 Tpl_FlagBitmap(char *param_1,undefined2 *param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  puVar2 = PTR_DAT_ram_0012c5b8_ram_00125e1c;
  if ((PTR_DAT_ram_0012c5b8_ram_00125e1c == (undefined *)0x0) ||
     ((ushort)(byte)*PTR_DAT_ram_0012a316_ram_00125e50 <
      *(ushort *)(PTR_DAT_ram_0012c5b8_ram_00125e1c + 4))) {
    uVar3 = 0;
  }
  else {
    cVar1 = *param_1;
    *param_2 = *(undefined2 *)PTR_DAT_ram_0012c5b8_ram_00125e1c;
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
ram:0005d0a4  mov 0x125d64,r10
ram:0005d0aa  ld.w 0xb8[r10],r11
ram:0005d0ae  cmp r0,r11
ram:0005d0b0  be 0x0005d0c2
ram:0005d0b2  ld.w 0xec[r10],r15
ram:0005d0b6  ld.hu 0x4[r11],r17
ram:0005d0ba  ld.bu 0x0[r15],r15
ram:0005d0be  cmp r15,r17
ram:0005d0c0  bnh 0x0005d0c6
ram:0005d0c2  LAB_ram_0005d0c2: mov 0x0,r10
ram:0005d0c4  br 0x0005d104
ram:0005d0c6  LAB_ram_0005d0c6: ld.h 0x0[r11],r14
ram:0005d0ca  ld.w 0xb8[r10],r17
ram:0005d0ce  ld.bu 0x0[r6],r11
ram:0005d0d2  st.h r14,0x0[r7]
ram:0005d0d6  ld.h 0x2[r17],r12
ram:0005d0da  cmp r0,r11
ram:0005d0dc  st.h r12,0x2[r7]
ram:0005d0e0  be 0x0005d0f4
ram:0005d0e2  ld.hu 0x4[r17],r15
ram:0005d0e6  ld.w 0x24[r6],r13
ram:0005d0ea  shl 0x2,r15
ram:0005d0ec  add r13,r15
ram:0005d0ee  ld.w 0x0[r15],r10
ram:0005d0f2  br 0x0005d104
ram:0005d0f4  LAB_ram_0005d0f4: ld.hu 0x4[r17],r17
ram:0005d0f8  ld.w 0x40[r6],r15
ram:0005d0fc  shl 0x2,r17
ram:0005d0fe  add r15,r17
ram:0005d100  ld.w 0x0[r17],r10
ram:0005d104  LAB_ram_0005d104: jmp [lp]
*/

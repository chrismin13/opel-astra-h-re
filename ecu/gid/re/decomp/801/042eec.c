// FUN_ram_00042eec @ ram:00042eec  (58 bytes)

undefined4 FUN_ram_00042eec(void)

{
  if (DAT_ram_01045d9c == 0) {
    DAT_ram_01045d9c = 1;
    FUN_ram_0004275e(&DAT_ram_01045da0);
  }
  return DAT_ram_01045db8;
}


/* ---- disassembly ----
ram:00042eec  add -0x4,sp
ram:00042eee  st.w lp,0x0[sp]
ram:00042ef2  movhi 0x104,r0,r17
ram:00042ef6  ld.w 0x5d9c[r17],r17
ram:00042efa  cmp r0,r17
ram:00042efc  bne 0x00042f12
ram:00042efe  mov 0x1,r16
ram:00042f00  movhi 0x104,r0,r1
ram:00042f04  st.w r16,0x5d9c[r1]
ram:00042f08  mov 0x1045da0,r6
ram:00042f0e  jarl 0x0004275e,lp
ram:00042f12  LAB_ram_00042f12: mov 0x1045da0,r11
ram:00042f18  ld.w 0x18[r11],r11
ram:00042f1c  mov r11,r10
ram:00042f1e  ld.w 0x0[sp],lp
ram:00042f22  add 0x4,sp
ram:00042f24  jmp [lp]
*/

// FUN_ram_0005ea56 @ ram:0005ea56  (72 bytes)

undefined4 FUN_ram_0005ea56(undefined4 param_1,undefined2 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = PTR_DAT_ram_000fba78_ram_000f5d24;
  if ((PTR_DAT_ram_000fba78_ram_000f5d24 == (undefined *)0x0) ||
     ((ushort)(byte)*PTR_DAT_ram_000f9932_ram_000f5d58 <
      *(ushort *)(PTR_DAT_ram_000fba78_ram_000f5d24 + 4))) {
    uVar2 = 0;
  }
  else {
    *param_2 = *(undefined2 *)PTR_DAT_ram_000fba78_ram_000f5d24;
    param_2[1] = *(undefined2 *)(puVar1 + 2);
    uVar2 = *(undefined4 *)(PTR_PTR_ram_000f5c90 + (uint)*(ushort *)(puVar1 + 4) * 4);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005ea56  mov 0xf5c6c,r10
ram:0005ea5c  ld.w 0xb8[r10],r11
ram:0005ea60  cmp r0,r11
ram:0005ea62  be 0x0005ea74
ram:0005ea64  ld.w 0xec[r10],r15
ram:0005ea68  ld.hu 0x4[r11],r17
ram:0005ea6c  ld.bu 0x0[r15],r15
ram:0005ea70  cmp r15,r17
ram:0005ea72  bnh 0x0005ea78
ram:0005ea74  LAB_ram_0005ea74: mov 0x0,r10
ram:0005ea76  br 0x0005ea9c
ram:0005ea78  LAB_ram_0005ea78: ld.h 0x0[r11],r14
ram:0005ea7c  ld.w 0xb8[r10],r13
ram:0005ea80  st.h r14,0x0[r7]
ram:0005ea84  ld.h 0x2[r13],r12
ram:0005ea88  st.h r12,0x2[r7]
ram:0005ea8c  ld.hu 0x4[r13],r16
ram:0005ea90  ld.w 0x24[r10],r14
ram:0005ea94  shl 0x2,r16
ram:0005ea96  add r14,r16
ram:0005ea98  ld.w 0x0[r16],r10
ram:0005ea9c  LAB_ram_0005ea9c: jmp [lp]
*/

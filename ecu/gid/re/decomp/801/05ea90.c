// FUN_ram_0005ea90 @ ram:0005ea90  (72 bytes)

undefined4 FUN_ram_0005ea90(undefined4 param_1,undefined2 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = PTR_DAT_ram_000fce14_ram_000f70c0;
  if ((PTR_DAT_ram_000fce14_ram_000f70c0 == (undefined *)0x0) ||
     ((ushort)(byte)*PTR_DAT_ram_000facce_ram_000f70f4 <
      *(ushort *)(PTR_DAT_ram_000fce14_ram_000f70c0 + 4))) {
    uVar2 = 0;
  }
  else {
    *param_2 = *(undefined2 *)PTR_DAT_ram_000fce14_ram_000f70c0;
    param_2[1] = *(undefined2 *)(puVar1 + 2);
    uVar2 = *(undefined4 *)(PTR_PTR_ram_000f702c + (uint)*(ushort *)(puVar1 + 4) * 4);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005ea90  mov 0xf7008,r10
ram:0005ea96  ld.w 0xb8[r10],r11
ram:0005ea9a  cmp r0,r11
ram:0005ea9c  be 0x0005eaae
ram:0005ea9e  ld.w 0xec[r10],r15
ram:0005eaa2  ld.hu 0x4[r11],r17
ram:0005eaa6  ld.bu 0x0[r15],r15
ram:0005eaaa  cmp r15,r17
ram:0005eaac  bnh 0x0005eab2
ram:0005eaae  LAB_ram_0005eaae: mov 0x0,r10
ram:0005eab0  br 0x0005ead6
ram:0005eab2  LAB_ram_0005eab2: ld.h 0x0[r11],r14
ram:0005eab6  ld.w 0xb8[r10],r13
ram:0005eaba  st.h r14,0x0[r7]
ram:0005eabe  ld.h 0x2[r13],r12
ram:0005eac2  st.h r12,0x2[r7]
ram:0005eac6  ld.hu 0x4[r13],r16
ram:0005eaca  ld.w 0x24[r10],r14
ram:0005eace  shl 0x2,r16
ram:0005ead0  add r14,r16
ram:0005ead2  ld.w 0x0[r16],r10
ram:0005ead6  LAB_ram_0005ead6: jmp [lp]
*/

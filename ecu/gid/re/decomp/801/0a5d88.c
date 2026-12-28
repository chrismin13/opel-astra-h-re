// FUN_ram_000a5d88 @ ram:000a5d88  (422 bytes)

undefined1 FUN_ram_000a5d88(void)

{
  DAT_ram_02000002 = 0xc0;
  DAT_ram_02000004 = 200;
  if (DAT_ram_01002560 == '\0') {
    DAT_ram_02000006 = 0xae;
  }
  else {
    DAT_ram_02000006 = 0xaf;
  }
  return DAT_ram_01000000;
}


/* ---- disassembly ----
ram:000a5d88  movea 0xa2,r0,r17
ram:000a5d8c  movhi 0x200,r0,r1
ram:000a5d90  st.b r17,0x6[r1]
ram:000a5d94  movhi 0x100,r0,r10
ram:000a5d98  ld.bu 0x0[r10],r10
ram:000a5d9c  movhi 0x100,r0,r10
ram:000a5da0  ld.bu 0x0[r10],r10
ram:000a5da4  movea 0xa0,r0,r16
ram:000a5da8  movhi 0x200,r0,r1
ram:000a5dac  st.b r16,0x2[r1]
ram:000a5db0  movhi 0x100,r0,r10
ram:000a5db4  ld.bu 0x0[r10],r10
ram:000a5db8  movhi 0x100,r0,r10
ram:000a5dbc  ld.bu 0x0[r10],r10
ram:000a5dc0  movea 0xa1,r0,r15
ram:000a5dc4  movhi 0x200,r0,r1
ram:000a5dc8  st.b r15,0x4[r1]
ram:000a5dcc  movhi 0x100,r0,r10
ram:000a5dd0  ld.bu 0x0[r10],r10
ram:000a5dd4  movhi 0x100,r0,r10
ram:000a5dd8  ld.bu 0x0[r10],r10
ram:000a5ddc  movea 0xc0,r0,r14
ram:000a5de0  movhi 0x200,r0,r1
ram:000a5de4  st.b r14,0x2[r1]
ram:000a5de8  movhi 0x100,r0,r10
ram:000a5dec  ld.bu 0x0[r10],r10
ram:000a5df0  movhi 0x100,r0,r10
ram:000a5df4  ld.bu 0x0[r10],r10
ram:000a5df8  movea 0xc8,r0,r13
ram:000a5dfc  movhi 0x200,r0,r1
ram:000a5e00  st.b r13,0x4[r1]
ram:000a5e04  movhi 0x100,r0,r10
ram:000a5e08  ld.bu 0x0[r10],r10
ram:000a5e0c  movhi 0x100,r0,r10
ram:000a5e10  ld.bu 0x0[r10],r10
ram:000a5e14  movea 0xe4,r0,r12
ram:000a5e18  movhi 0x200,r0,r1
ram:000a5e1c  st.b r12,0x6[r1]
ram:000a5e20  movhi 0x100,r0,r10
ram:000a5e24  ld.bu 0x0[r10],r10
ram:000a5e28  movhi 0x100,r0,r10
ram:000a5e2c  ld.bu 0x0[r10],r10
ram:000a5e30  movea 0x28,r0,r11
ram:000a5e34  movhi 0x200,r0,r1
ram:000a5e38  st.b r11,0x6[r1]
ram:000a5e3c  movhi 0x100,r0,r10
ram:000a5e40  ld.bu 0x0[r10],r10
ram:000a5e44  movhi 0x100,r0,r10
ram:000a5e48  ld.bu 0x0[r10],r10
ram:000a5e4c  movea 0xe1,r0,r10
ram:000a5e50  movhi 0x200,r0,r1
ram:000a5e54  st.b r10,0x6[r1]
ram:000a5e58  movhi 0x100,r0,r10
ram:000a5e5c  ld.bu 0x0[r10],r10
ram:000a5e60  movhi 0x100,r0,r10
ram:000a5e64  ld.bu 0x0[r10],r10
ram:000a5e68  movea 0x40,r0,r17
ram:000a5e6c  movhi 0x200,r0,r1
ram:000a5e70  st.b r17,0x6[r1]
ram:000a5e74  movhi 0x100,r0,r10
ram:000a5e78  ld.bu 0x0[r10],r10
ram:000a5e7c  movhi 0x100,r0,r10
ram:000a5e80  ld.bu 0x0[r10],r10
ram:000a5e84  movhi 0x100,r0,r16
ram:000a5e88  ld.bu 0x2561[r16],r16
ram:000a5e8c  cmp r0,r16
ram:000a5e8e  be 0x000a5eae
ram:000a5e90  movea 0xa6,r0,r15
ram:000a5e94  movhi 0x200,r0,r1
ram:000a5e98  st.b r15,0x6[r1]
ram:000a5e9c  movhi 0x100,r0,r10
ram:000a5ea0  ld.bu 0x0[r10],r10
ram:000a5ea4  movhi 0x100,r0,r10
ram:000a5ea8  ld.bu 0x0[r10],r10
ram:000a5eac  br 0x000a5eca
ram:000a5eae  LAB_ram_000a5eae: movea 0xa7,r0,r14
ram:000a5eb2  movhi 0x200,r0,r1
ram:000a5eb6  st.b r14,0x6[r1]
ram:000a5eba  movhi 0x100,r0,r10
ram:000a5ebe  ld.bu 0x0[r10],r10
ram:000a5ec2  movhi 0x100,r0,r10
ram:000a5ec6  ld.bu 0x0[r10],r10
ram:000a5eca  LAB_ram_000a5eca: movea 0xee,r0,r13
ram:000a5ece  movhi 0x200,r0,r1
ram:000a5ed2  st.b r13,0x6[r1]
ram:000a5ed6  movhi 0x100,r0,r10
ram:000a5eda  ld.bu 0x0[r10],r10
ram:000a5ede  movhi 0x100,r0,r10
ram:000a5ee2  ld.bu 0x0[r10],r10
ram:000a5ee6  movhi 0x100,r0,r12
ram:000a5eea  ld.bu 0x2560[r12],r12
ram:000a5eee  cmp r0,r12
ram:000a5ef0  be 0x000a5f10
ram:000a5ef2  movea 0xaf,r0,r11
ram:000a5ef6  movhi 0x200,r0,r1
ram:000a5efa  st.b r11,0x6[r1]
ram:000a5efe  movhi 0x100,r0,r10
ram:000a5f02  ld.bu 0x0[r10],r10
ram:000a5f06  movhi 0x100,r0,r10
ram:000a5f0a  ld.bu 0x0[r10],r10
ram:000a5f0e  br 0x000a5f2c
ram:000a5f10  LAB_ram_000a5f10: movea 0xae,r0,r10
ram:000a5f14  movhi 0x200,r0,r1
ram:000a5f18  st.b r10,0x6[r1]
ram:000a5f1c  movhi 0x100,r0,r10
ram:000a5f20  ld.bu 0x0[r10],r10
ram:000a5f24  movhi 0x100,r0,r10
ram:000a5f28  ld.bu 0x0[r10],r10
ram:000a5f2c  LAB_ram_000a5f2c: jmp [lp]
*/

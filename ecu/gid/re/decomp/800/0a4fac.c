// FUN_ram_000a4fac @ ram:000a4fac  (266 bytes)

undefined1 FUN_ram_000a4fac(void)

{
  undefined1 uVar1;
  
  DAT_ram_02000002 = 0xc0;
  DAT_ram_02000004 = 200;
  DAT_ram_02000006 = 0x28;
  uVar1 = 0;
  if (DAT_ram_0100255c != '\0') {
    DAT_ram_02000006 = 0xaf;
    uVar1 = DAT_ram_01000000;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a4fac  movea 0xa2,r0,r17
ram:000a4fb0  movhi 0x200,r0,r1
ram:000a4fb4  st.b r17,0x6[r1]
ram:000a4fb8  movhi 0x100,r0,r10
ram:000a4fbc  ld.bu 0x0[r10],r10
ram:000a4fc0  movhi 0x100,r0,r10
ram:000a4fc4  ld.bu 0x0[r10],r10
ram:000a4fc8  movea 0xa0,r0,r16
ram:000a4fcc  movhi 0x200,r0,r1
ram:000a4fd0  st.b r16,0x2[r1]
ram:000a4fd4  movhi 0x100,r0,r10
ram:000a4fd8  ld.bu 0x0[r10],r10
ram:000a4fdc  movhi 0x100,r0,r10
ram:000a4fe0  ld.bu 0x0[r10],r10
ram:000a4fe4  movea 0xa1,r0,r15
ram:000a4fe8  movhi 0x200,r0,r1
ram:000a4fec  st.b r15,0x4[r1]
ram:000a4ff0  movhi 0x100,r0,r10
ram:000a4ff4  ld.bu 0x0[r10],r10
ram:000a4ff8  movhi 0x100,r0,r10
ram:000a4ffc  ld.bu 0x0[r10],r10
ram:000a5000  movea 0xc0,r0,r14
ram:000a5004  movhi 0x200,r0,r1
ram:000a5008  st.b r14,0x2[r1]
ram:000a500c  movhi 0x100,r0,r10
ram:000a5010  ld.bu 0x0[r10],r10
ram:000a5014  movhi 0x100,r0,r10
ram:000a5018  ld.bu 0x0[r10],r10
ram:000a501c  movea 0xc8,r0,r13
ram:000a5020  movhi 0x200,r0,r1
ram:000a5024  st.b r13,0x4[r1]
ram:000a5028  movhi 0x100,r0,r10
ram:000a502c  ld.bu 0x0[r10],r10
ram:000a5030  movhi 0x100,r0,r10
ram:000a5034  ld.bu 0x0[r10],r10
ram:000a5038  movea 0xe4,r0,r12
ram:000a503c  movhi 0x200,r0,r1
ram:000a5040  st.b r12,0x6[r1]
ram:000a5044  movhi 0x100,r0,r10
ram:000a5048  ld.bu 0x0[r10],r10
ram:000a504c  movhi 0x100,r0,r10
ram:000a5050  ld.bu 0x0[r10],r10
ram:000a5054  movea 0x28,r0,r11
ram:000a5058  movhi 0x200,r0,r1
ram:000a505c  st.b r11,0x6[r1]
ram:000a5060  movhi 0x100,r0,r10
ram:000a5064  ld.bu 0x0[r10],r10
ram:000a5068  movhi 0x100,r0,r10
ram:000a506c  ld.bu 0x0[r10],r10
ram:000a5070  movhi 0x100,r0,r10
ram:000a5074  ld.bu 0x255c[r10],r10
ram:000a5078  cmp r0,r10
ram:000a507a  be 0x000a50b4
ram:000a507c  movea 0xe1,r0,r17
ram:000a5080  movhi 0x200,r0,r1
ram:000a5084  st.b r17,0x6[r1]
ram:000a5088  movhi 0x100,r0,r10
ram:000a508c  ld.bu 0x0[r10],r10
ram:000a5090  movhi 0x100,r0,r10
ram:000a5094  ld.bu 0x0[r10],r10
ram:000a5098  movea 0xaf,r0,r16
ram:000a509c  movhi 0x200,r0,r1
ram:000a50a0  st.b r16,0x6[r1]
ram:000a50a4  movhi 0x100,r0,r10
ram:000a50a8  ld.bu 0x0[r10],r10
ram:000a50ac  movhi 0x100,r0,r10
ram:000a50b0  ld.bu 0x0[r10],r10
ram:000a50b4  LAB_ram_000a50b4: jmp [lp]
*/

// Tpl_FtaPosition @ ram:0005cfba  (112 bytes)

/* arrow position, small or large */

undefined4 Tpl_FtaPosition(undefined4 param_1,short param_2,char param_3,short *param_4)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  
  if (0 < param_2) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_00120d1c_ram_0011c850 &&
        (psVar2 = (short *)(PTR_DAT_ram_001223f8_ram_0011c810 + uVar3 * 0x10), *psVar2 != param_2));
        uVar3 = uVar3 + 1 & 0xffff) {
    }
    if (psVar2 != (short *)0x0) {
      if (param_3 == '\0') {
        sVar1 = psVar2[4];
      }
      else {
        if (param_3 != '\x01') {
          return 0;
        }
        sVar1 = psVar2[2];
      }
      *param_4 = sVar1;
      if (param_3 == '\0') {
        sVar1 = psVar2[5];
      }
      else {
        sVar1 = psVar2[3];
      }
      param_4[1] = sVar1;
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005cfba  sxh r7
ram:0005cfbc  zxb r8
ram:0005cfbe  mov 0x0,r10
ram:0005cfc0  cmp r0,r7
ram:0005cfc2  ble 0x0005d026
ram:0005cfc4  mov 0x0,r15
ram:0005cfc6  br 0x0005cfe6
ram:0005cfc8  LAB_ram_0005cfc8: movhi 0x12,r0,r14
ram:0005cfcc  ld.w -0x37f0[r14],r14
ram:0005cfd0  mov r15,r11
ram:0005cfd2  shl 0x4,r11
ram:0005cfd4  add r14,r11
ram:0005cfd6  ld.h 0x0[r11],r13
ram:0005cfda  cmp r7,r13
ram:0005cfdc  bne 0x0005cfe2
ram:0005cfde  mov r11,r10
ram:0005cfe0  br 0x0005cff6
ram:0005cfe2  LAB_ram_0005cfe2: add 0x1,r15
ram:0005cfe4  zxh r15
ram:0005cfe6  LAB_ram_0005cfe6: movhi 0x12,r0,r17
ram:0005cfea  ld.w -0x37b0[r17],r17
ram:0005cfee  ld.bu 0x0[r17],r17
ram:0005cff2  cmp r17,r15
ram:0005cff4  bc 0x0005cfc8
ram:0005cff6  LAB_ram_0005cff6: cmp r0,r10
ram:0005cff8  be 0x0005d026
ram:0005cffa  cmp r0,r8
ram:0005cffc  be 0x0005d008
ram:0005cffe  cmp 0x1,r8
ram:0005d000  bne 0x0005d026
ram:0005d002  ld.h 0x4[r10],r11
ram:0005d006  br 0x0005d00c
ram:0005d008  LAB_ram_0005d008: ld.h 0x8[r10],r11
ram:0005d00c  LAB_ram_0005d00c: st.h r11,0x0[r9]
ram:0005d010  cmp r0,r8
ram:0005d012  be 0x0005d01a
ram:0005d014  ld.h 0x6[r10],r10
ram:0005d018  br 0x0005d01e
ram:0005d01a  LAB_ram_0005d01a: ld.h 0xa[r10],r10
ram:0005d01e  LAB_ram_0005d01e: st.h r10,0x2[r9]
ram:0005d022  mov 0x1,r10
ram:0005d024  br 0x0005d028
ram:0005d026  LAB_ram_0005d026: mov 0x0,r10
ram:0005d028  LAB_ram_0005d028: jmp [lp]
*/

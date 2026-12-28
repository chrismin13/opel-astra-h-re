// Tpl_StaBitmap @ ram:0005d3a6  (134 bytes)

/* (arrow, direction) second arrow */

undefined4 Tpl_StaBitmap(char *param_1,short param_2,uint param_3)

{
  uint uVar1;
  short *psVar2;
  
  if (0 < param_2) {
    for (uVar1 = 0;
        (psVar2 = (short *)0x0, uVar1 < (byte)*PTR_DAT_ram_00120d1f_ram_0011c85c &&
        (psVar2 = (short *)(PTR_DAT_ram_00122998_ram_0011c814 + uVar1 * 0x5c), *psVar2 != param_2));
        uVar1 = uVar1 + 1 & 0xffff) {
    }
    if ((psVar2 != (short *)0x0) && (param_3 = param_3 & 0xf, param_3 != 0xf)) {
      if (*param_1 != '\0') {
        return *(undefined4 *)((uint)(ushort)psVar2[param_3 * 3 + 3] * 4 + *(int *)(param_1 + 0x24))
        ;
      }
      return *(undefined4 *)((uint)(ushort)psVar2[param_3 * 3 + 3] * 4 + *(int *)(param_1 + 0x40));
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005d3a6  sxh r7
ram:0005d3a8  zxh r8
ram:0005d3aa  mov 0x0,r16
ram:0005d3ac  cmp r0,r7
ram:0005d3ae  ble 0x0005d3f0
ram:0005d3b0  mov 0x0,r10
ram:0005d3b2  br 0x0005d3d4
ram:0005d3b4  LAB_ram_0005d3b4: mov r10,r11
ram:0005d3b6  movhi 0x12,r0,r14
ram:0005d3ba  ld.w -0x37ec[r14],r14
ram:0005d3be  mul 0x5c,r11,r0
ram:0005d3c2  add r14,r11
ram:0005d3c4  ld.h 0x0[r11],r13
ram:0005d3c8  cmp r7,r13
ram:0005d3ca  bne 0x0005d3d0
ram:0005d3cc  mov r11,r16
ram:0005d3ce  br 0x0005d3e4
ram:0005d3d0  LAB_ram_0005d3d0: add 0x1,r10
ram:0005d3d2  zxh r10
ram:0005d3d4  LAB_ram_0005d3d4: movhi 0x12,r0,r17
ram:0005d3d8  ld.w -0x37a4[r17],r17
ram:0005d3dc  ld.bu 0x0[r17],r17
ram:0005d3e0  cmp r17,r10
ram:0005d3e2  bc 0x0005d3b4
ram:0005d3e4  LAB_ram_0005d3e4: cmp r0,r16
ram:0005d3e6  be 0x0005d3f0
ram:0005d3e8  andi 0xf,r8,r10
ram:0005d3ec  cmp 0xf,r10
ram:0005d3ee  bne 0x0005d3f4
ram:0005d3f0  LAB_ram_0005d3f0: mov 0x0,r10
ram:0005d3f2  br 0x0005d42a
ram:0005d3f4  LAB_ram_0005d3f4: ld.bu 0x0[r6],r12
ram:0005d3f8  cmp r0,r12
ram:0005d3fa  be 0x0005d414
ram:0005d3fc  mul 0x6,r10,r0
ram:0005d400  add r16,r10
ram:0005d402  ld.hu 0x6[r10],r13
ram:0005d406  ld.w 0x24[r6],r11
ram:0005d40a  shl 0x2,r13
ram:0005d40c  add r11,r13
ram:0005d40e  ld.w 0x0[r13],r10
ram:0005d412  br 0x0005d42a
ram:0005d414  LAB_ram_0005d414: mul 0x6,r10,r0
ram:0005d418  add r16,r10
ram:0005d41a  ld.hu 0x6[r10],r12
ram:0005d41e  ld.w 0x40[r6],r10
ram:0005d422  shl 0x2,r12
ram:0005d424  add r10,r12
ram:0005d426  ld.w 0x0[r12],r10
ram:0005d42a  LAB_ram_0005d42a: jmp [lp]
*/

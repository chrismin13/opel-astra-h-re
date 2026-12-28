// Tpl_StaBitmap @ ram:0005d284  (134 bytes)

/* (arrow, direction) second arrow */

undefined4 Tpl_StaBitmap(char *param_1,short param_2,uint param_3)

{
  uint uVar1;
  short *psVar2;
  
  if (0 < param_2) {
    for (uVar1 = 0;
        (psVar2 = (short *)0x0, uVar1 < (byte)*PTR_DAT_ram_0012a317_ram_00125e54 &&
        (psVar2 = (short *)(PTR_DAT_ram_0012bf90_ram_00125e0c + uVar1 * 0x5c), *psVar2 != param_2));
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
ram:0005d284  sxh r7
ram:0005d286  zxh r8
ram:0005d288  mov 0x0,r16
ram:0005d28a  cmp r0,r7
ram:0005d28c  ble 0x0005d2ce
ram:0005d28e  mov 0x0,r10
ram:0005d290  br 0x0005d2b2
ram:0005d292  LAB_ram_0005d292: mov r10,r11
ram:0005d294  movhi 0x12,r0,r14
ram:0005d298  ld.w 0x5e0c[r14],r14
ram:0005d29c  mul 0x5c,r11,r0
ram:0005d2a0  add r14,r11
ram:0005d2a2  ld.h 0x0[r11],r13
ram:0005d2a6  cmp r7,r13
ram:0005d2a8  bne 0x0005d2ae
ram:0005d2aa  mov r11,r16
ram:0005d2ac  br 0x0005d2c2
ram:0005d2ae  LAB_ram_0005d2ae: add 0x1,r10
ram:0005d2b0  zxh r10
ram:0005d2b2  LAB_ram_0005d2b2: movhi 0x12,r0,r17
ram:0005d2b6  ld.w 0x5e54[r17],r17
ram:0005d2ba  ld.bu 0x0[r17],r17
ram:0005d2be  cmp r17,r10
ram:0005d2c0  bc 0x0005d292
ram:0005d2c2  LAB_ram_0005d2c2: cmp r0,r16
ram:0005d2c4  be 0x0005d2ce
ram:0005d2c6  andi 0xf,r8,r10
ram:0005d2ca  cmp 0xf,r10
ram:0005d2cc  bne 0x0005d2d2
ram:0005d2ce  LAB_ram_0005d2ce: mov 0x0,r10
ram:0005d2d0  br 0x0005d308
ram:0005d2d2  LAB_ram_0005d2d2: ld.bu 0x0[r6],r12
ram:0005d2d6  cmp r0,r12
ram:0005d2d8  be 0x0005d2f2
ram:0005d2da  mul 0x6,r10,r0
ram:0005d2de  add r16,r10
ram:0005d2e0  ld.hu 0x6[r10],r13
ram:0005d2e4  ld.w 0x24[r6],r11
ram:0005d2e8  shl 0x2,r13
ram:0005d2ea  add r11,r13
ram:0005d2ec  ld.w 0x0[r13],r10
ram:0005d2f0  br 0x0005d308
ram:0005d2f2  LAB_ram_0005d2f2: mul 0x6,r10,r0
ram:0005d2f6  add r16,r10
ram:0005d2f8  ld.hu 0x6[r10],r12
ram:0005d2fc  ld.w 0x40[r6],r10
ram:0005d300  shl 0x2,r12
ram:0005d302  add r10,r12
ram:0005d304  ld.w 0x0[r12],r10
ram:0005d308  LAB_ram_0005d308: jmp [lp]
*/

// FUN_ram_0005ebf4 @ ram:0005ebf4  (100 bytes)

undefined4 FUN_ram_0005ebf4(undefined4 param_1,short param_2,uint param_3)

{
  uint uVar1;
  short *psVar2;
  
  if (0 < param_2) {
    for (uVar1 = 0;
        (psVar2 = (short *)0x0, uVar1 < (byte)*PTR_DAT_ram_000f9933_ram_000f5d5c &&
        (psVar2 = (short *)(PTR_DAT_ram_000fb450_ram_000f5d14 + uVar1 * 0x5c), *psVar2 != param_2));
        uVar1 = uVar1 + 1 & 0xffff) {
    }
    if ((psVar2 != (short *)0x0) && ((param_3 & 0xf) != 0xf)) {
      return *(undefined4 *)
              (PTR_PTR_ram_000f5c90 + (uint)(ushort)psVar2[(param_3 & 0xf) * 3 + 3] * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005ebf4  sxh r7
ram:0005ebf6  zxh r8
ram:0005ebf8  mov 0x0,r16
ram:0005ebfa  cmp r0,r7
ram:0005ebfc  ble 0x0005ec3c
ram:0005ebfe  mov 0xf5c6c,r9
ram:0005ec04  mov 0x0,r10
ram:0005ec06  br 0x0005ec24
ram:0005ec08  LAB_ram_0005ec08: mov r10,r11
ram:0005ec0a  ld.w 0xa8[r9],r14
ram:0005ec0e  mul 0x5c,r11,r0
ram:0005ec12  add r14,r11
ram:0005ec14  ld.h 0x0[r11],r13
ram:0005ec18  cmp r7,r13
ram:0005ec1a  bne 0x0005ec20
ram:0005ec1c  mov r11,r16
ram:0005ec1e  br 0x0005ec30
ram:0005ec20  LAB_ram_0005ec20: add 0x1,r10
ram:0005ec22  zxh r10
ram:0005ec24  LAB_ram_0005ec24: ld.w 0xf0[r9],r17
ram:0005ec28  ld.bu 0x0[r17],r17
ram:0005ec2c  cmp r17,r10
ram:0005ec2e  bc 0x0005ec08
ram:0005ec30  LAB_ram_0005ec30: cmp r0,r16
ram:0005ec32  be 0x0005ec3c
ram:0005ec34  andi 0xf,r8,r12
ram:0005ec38  cmp 0xf,r12
ram:0005ec3a  bne 0x0005ec40
ram:0005ec3c  LAB_ram_0005ec3c: mov 0x0,r10
ram:0005ec3e  br 0x0005ec56
ram:0005ec40  LAB_ram_0005ec40: mul 0x6,r12,r0
ram:0005ec44  add r16,r12
ram:0005ec46  ld.hu 0x6[r12],r14
ram:0005ec4a  ld.w 0x24[r9],r12
ram:0005ec4e  shl 0x2,r14
ram:0005ec50  add r12,r14
ram:0005ec52  ld.w 0x0[r14],r10
ram:0005ec56  LAB_ram_0005ec56: jmp [lp]
*/

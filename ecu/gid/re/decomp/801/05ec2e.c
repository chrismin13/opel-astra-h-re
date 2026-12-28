// FUN_ram_0005ec2e @ ram:0005ec2e  (100 bytes)

undefined4 FUN_ram_0005ec2e(undefined4 param_1,short param_2,uint param_3)

{
  uint uVar1;
  short *psVar2;
  
  if (0 < param_2) {
    for (uVar1 = 0;
        (psVar2 = (short *)0x0, uVar1 < (byte)*PTR_DAT_ram_000faccf_ram_000f70f8 &&
        (psVar2 = (short *)(PTR_DAT_ram_000fc7ec_ram_000f70b0 + uVar1 * 0x5c), *psVar2 != param_2));
        uVar1 = uVar1 + 1 & 0xffff) {
    }
    if ((psVar2 != (short *)0x0) && ((param_3 & 0xf) != 0xf)) {
      return *(undefined4 *)
              (PTR_PTR_ram_000f702c + (uint)(ushort)psVar2[(param_3 & 0xf) * 3 + 3] * 4);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005ec2e  sxh r7
ram:0005ec30  zxh r8
ram:0005ec32  mov 0x0,r16
ram:0005ec34  cmp r0,r7
ram:0005ec36  ble 0x0005ec76
ram:0005ec38  mov 0xf7008,r9
ram:0005ec3e  mov 0x0,r10
ram:0005ec40  br 0x0005ec5e
ram:0005ec42  LAB_ram_0005ec42: mov r10,r11
ram:0005ec44  ld.w 0xa8[r9],r14
ram:0005ec48  mul 0x5c,r11,r0
ram:0005ec4c  add r14,r11
ram:0005ec4e  ld.h 0x0[r11],r13
ram:0005ec52  cmp r7,r13
ram:0005ec54  bne 0x0005ec5a
ram:0005ec56  mov r11,r16
ram:0005ec58  br 0x0005ec6a
ram:0005ec5a  LAB_ram_0005ec5a: add 0x1,r10
ram:0005ec5c  zxh r10
ram:0005ec5e  LAB_ram_0005ec5e: ld.w 0xf0[r9],r17
ram:0005ec62  ld.bu 0x0[r17],r17
ram:0005ec66  cmp r17,r10
ram:0005ec68  bc 0x0005ec42
ram:0005ec6a  LAB_ram_0005ec6a: cmp r0,r16
ram:0005ec6c  be 0x0005ec76
ram:0005ec6e  andi 0xf,r8,r12
ram:0005ec72  cmp 0xf,r12
ram:0005ec74  bne 0x0005ec7a
ram:0005ec76  LAB_ram_0005ec76: mov 0x0,r10
ram:0005ec78  br 0x0005ec90
ram:0005ec7a  LAB_ram_0005ec7a: mul 0x6,r12,r0
ram:0005ec7e  add r16,r12
ram:0005ec80  ld.hu 0x6[r12],r14
ram:0005ec84  ld.w 0x24[r9],r12
ram:0005ec88  shl 0x2,r14
ram:0005ec8a  add r12,r14
ram:0005ec8c  ld.w 0x0[r14],r10
ram:0005ec90  LAB_ram_0005ec90: jmp [lp]
*/

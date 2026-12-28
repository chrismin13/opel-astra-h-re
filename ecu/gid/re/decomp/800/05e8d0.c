// FUN_ram_0005e8d0 @ ram:0005e8d0  (112 bytes)

undefined4 FUN_ram_0005e8d0(undefined4 param_1,short param_2,char param_3,short *param_4)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  
  if (0 < param_2) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_000f9930_ram_000f5d50 &&
        (psVar2 = (short *)(PTR_DAT_ram_000faea0_ram_000f5d10 + uVar3 * 0x10), *psVar2 != param_2));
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
ram:0005e8d0  sxh r7
ram:0005e8d2  zxb r8
ram:0005e8d4  mov 0x0,r10
ram:0005e8d6  cmp r0,r7
ram:0005e8d8  ble 0x0005e93c
ram:0005e8da  mov 0x0,r15
ram:0005e8dc  br 0x0005e8fc
ram:0005e8de  LAB_ram_0005e8de: movhi 0xf,r0,r14
ram:0005e8e2  ld.w 0x5d10[r14],r14
ram:0005e8e6  mov r15,r11
ram:0005e8e8  shl 0x4,r11
ram:0005e8ea  add r14,r11
ram:0005e8ec  ld.h 0x0[r11],r13
ram:0005e8f0  cmp r7,r13
ram:0005e8f2  bne 0x0005e8f8
ram:0005e8f4  mov r11,r10
ram:0005e8f6  br 0x0005e90c
ram:0005e8f8  LAB_ram_0005e8f8: add 0x1,r15
ram:0005e8fa  zxh r15
ram:0005e8fc  LAB_ram_0005e8fc: movhi 0xf,r0,r17
ram:0005e900  ld.w 0x5d50[r17],r17
ram:0005e904  ld.bu 0x0[r17],r17
ram:0005e908  cmp r17,r15
ram:0005e90a  bc 0x0005e8de
ram:0005e90c  LAB_ram_0005e90c: cmp r0,r10
ram:0005e90e  be 0x0005e93c
ram:0005e910  cmp r0,r8
ram:0005e912  be 0x0005e91e
ram:0005e914  cmp 0x1,r8
ram:0005e916  bne 0x0005e93c
ram:0005e918  ld.h 0x4[r10],r11
ram:0005e91c  br 0x0005e922
ram:0005e91e  LAB_ram_0005e91e: ld.h 0x8[r10],r11
ram:0005e922  LAB_ram_0005e922: st.h r11,0x0[r9]
ram:0005e926  cmp r0,r8
ram:0005e928  be 0x0005e930
ram:0005e92a  ld.h 0x6[r10],r10
ram:0005e92e  br 0x0005e934
ram:0005e930  LAB_ram_0005e930: ld.h 0xa[r10],r10
ram:0005e934  LAB_ram_0005e934: st.h r10,0x2[r9]
ram:0005e938  mov 0x1,r10
ram:0005e93a  br 0x0005e93e
ram:0005e93c  LAB_ram_0005e93c: mov 0x0,r10
ram:0005e93e  LAB_ram_0005e93e: jmp [lp]
*/

// FUN_ram_0005e90a @ ram:0005e90a  (112 bytes)

undefined4 FUN_ram_0005e90a(undefined4 param_1,short param_2,char param_3,short *param_4)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  
  if (0 < param_2) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_000faccc_ram_000f70ec &&
        (psVar2 = (short *)(PTR_DAT_ram_000fc23c_ram_000f70ac + uVar3 * 0x10), *psVar2 != param_2));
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
ram:0005e90a  sxh r7
ram:0005e90c  zxb r8
ram:0005e90e  mov 0x0,r10
ram:0005e910  cmp r0,r7
ram:0005e912  ble 0x0005e976
ram:0005e914  mov 0x0,r15
ram:0005e916  br 0x0005e936
ram:0005e918  LAB_ram_0005e918: movhi 0xf,r0,r14
ram:0005e91c  ld.w 0x70ac[r14],r14
ram:0005e920  mov r15,r11
ram:0005e922  shl 0x4,r11
ram:0005e924  add r14,r11
ram:0005e926  ld.h 0x0[r11],r13
ram:0005e92a  cmp r7,r13
ram:0005e92c  bne 0x0005e932
ram:0005e92e  mov r11,r10
ram:0005e930  br 0x0005e946
ram:0005e932  LAB_ram_0005e932: add 0x1,r15
ram:0005e934  zxh r15
ram:0005e936  LAB_ram_0005e936: movhi 0xf,r0,r17
ram:0005e93a  ld.w 0x70ec[r17],r17
ram:0005e93e  ld.bu 0x0[r17],r17
ram:0005e942  cmp r17,r15
ram:0005e944  bc 0x0005e918
ram:0005e946  LAB_ram_0005e946: cmp r0,r10
ram:0005e948  be 0x0005e976
ram:0005e94a  cmp r0,r8
ram:0005e94c  be 0x0005e958
ram:0005e94e  cmp 0x1,r8
ram:0005e950  bne 0x0005e976
ram:0005e952  ld.h 0x4[r10],r11
ram:0005e956  br 0x0005e95c
ram:0005e958  LAB_ram_0005e958: ld.h 0x8[r10],r11
ram:0005e95c  LAB_ram_0005e95c: st.h r11,0x0[r9]
ram:0005e960  cmp r0,r8
ram:0005e962  be 0x0005e96a
ram:0005e964  ld.h 0x6[r10],r10
ram:0005e968  br 0x0005e96e
ram:0005e96a  LAB_ram_0005e96a: ld.h 0xa[r10],r10
ram:0005e96e  LAB_ram_0005e96e: st.h r10,0x2[r9]
ram:0005e972  mov 0x1,r10
ram:0005e974  br 0x0005e978
ram:0005e976  LAB_ram_0005e976: mov 0x0,r10
ram:0005e978  LAB_ram_0005e978: jmp [lp]
*/

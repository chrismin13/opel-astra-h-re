// ring_init @ ram:000374fe  (112 bytes)

/* (ring, buffer, size) Size must be a power of two */

undefined4 ring_init(undefined2 *param_1,int param_2,ushort param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (uint)param_3;
  uVar2 = 1;
  if (((uVar1 == 0) || (0x7fff < uVar1)) || (param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    param_1[2] = param_3;
    *(undefined1 *)(param_1 + 7) = 0;
    while (uVar1 = (int)uVar1 >> 1, uVar1 != 0) {
      if ((1 < uVar1) && ((uVar1 & 1) != 0)) {
        return 0;
      }
      *(char *)(param_1 + 7) = *(char *)(param_1 + 7) + '\x01';
    }
    *(int *)(param_1 + 4) = param_2;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000374fe  zxh r8
ram:00037500  mov 0x1,r9
ram:00037502  mov r8,r17
ram:00037504  cmp r0,r17
ram:00037506  be 0x00037514
ram:00037508  mov r8,r16
ram:0003750a  addi -0x8000,r16,r0
ram:0003750e  bc 0x00037514
ram:00037510  cmp r0,r7
ram:00037512  bne 0x00037518
ram:00037514  LAB_ram_00037514: mov 0x0,r9
ram:00037516  br 0x00037564
ram:00037518  LAB_ram_00037518: st.h r8,0x4[r6]
ram:0003751c  st.b r0,0xe[r6]
ram:00037520  LAB_ram_00037520: mov r8,r15
ram:00037522  mov r15,r14
ram:00037524  sar 0x1,r14
ram:00037526  mov r14,r13
ram:00037528  zxh r13
ram:0003752a  mov r13,r8
ram:0003752c  mov r8,r12
ram:0003752e  cmp r0,r12
ram:00037530  bne 0x00037534
ram:00037532  br 0x00037554
ram:00037534  LAB_ram_00037534: mov r8,r11
ram:00037536  cmp 0x1,r11
ram:00037538  bnh 0x00037548
ram:0003753a  andi 0x1,r8,r10
ram:0003753e  mov r10,r17
ram:00037540  cmp r0,r17
ram:00037542  be 0x00037548
ram:00037544  mov 0x0,r11
ram:00037546  br 0x0003756a
ram:00037548  LAB_ram_00037548: ld.bu 0xe[r6],r16
ram:0003754c  add 0x1,r16
ram:0003754e  st.b r16,0xe[r6]
ram:00037552  br 0x00037520
ram:00037554  LAB_ram_00037554: st.w r7,0x8[r6]
ram:00037558  st.h r0,0x2[r6]
ram:0003755c  st.h r0,0x0[r6]
ram:00037560  st.h r0,0x6[r6]
ram:00037564  LAB_ram_00037564: mov r9,r15
ram:00037566  mov r15,r11
ram:00037568  zxb r11
ram:0003756a  LAB_ram_0003756a: mov r11,r10
ram:0003756c  jmp [lp]
*/

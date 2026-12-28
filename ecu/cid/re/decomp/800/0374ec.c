// ring_init @ ram:000374ec  (112 bytes)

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
ram:000374ec  zxh r8
ram:000374ee  mov 0x1,r9
ram:000374f0  mov r8,r17
ram:000374f2  cmp r0,r17
ram:000374f4  be 0x00037502
ram:000374f6  mov r8,r16
ram:000374f8  addi -0x8000,r16,r0
ram:000374fc  bc 0x00037502
ram:000374fe  cmp r0,r7
ram:00037500  bne 0x00037506
ram:00037502  LAB_ram_00037502: mov 0x0,r9
ram:00037504  br 0x00037552
ram:00037506  LAB_ram_00037506: st.h r8,0x4[r6]
ram:0003750a  st.b r0,0xe[r6]
ram:0003750e  LAB_ram_0003750e: mov r8,r15
ram:00037510  mov r15,r14
ram:00037512  sar 0x1,r14
ram:00037514  mov r14,r13
ram:00037516  zxh r13
ram:00037518  mov r13,r8
ram:0003751a  mov r8,r12
ram:0003751c  cmp r0,r12
ram:0003751e  bne 0x00037522
ram:00037520  br 0x00037542
ram:00037522  LAB_ram_00037522: mov r8,r11
ram:00037524  cmp 0x1,r11
ram:00037526  bnh 0x00037536
ram:00037528  andi 0x1,r8,r10
ram:0003752c  mov r10,r17
ram:0003752e  cmp r0,r17
ram:00037530  be 0x00037536
ram:00037532  mov 0x0,r11
ram:00037534  br 0x00037558
ram:00037536  LAB_ram_00037536: ld.bu 0xe[r6],r16
ram:0003753a  add 0x1,r16
ram:0003753c  st.b r16,0xe[r6]
ram:00037540  br 0x0003750e
ram:00037542  LAB_ram_00037542: st.w r7,0x8[r6]
ram:00037546  st.h r0,0x2[r6]
ram:0003754a  st.h r0,0x0[r6]
ram:0003754e  st.h r0,0x6[r6]
ram:00037552  LAB_ram_00037552: mov r9,r15
ram:00037554  mov r15,r11
ram:00037556  zxb r11
ram:00037558  LAB_ram_00037558: mov r11,r10
ram:0003755a  jmp [lp]
*/

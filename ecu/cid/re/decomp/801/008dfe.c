// os_tick_timers @ ram:00008dfe  (226 bytes)

/* Every 1 ms: counts the OS time 0x1044DE0 and wakes tasks whose timer is due; reloads periodic
   timers */

void os_tick_timers(void)

{
  int iVar1;
  
  DAT_ram_010d48d4 = DAT_ram_010d48d4 + 1;
  iVar1 = 0;
  do {
    if (((&DAT_ram_010d4794)[iVar1 * 4] != 0) &&
       ((uint)(&DAT_ram_010d4794)[iVar1 * 4] <= DAT_ram_010d48d4)) {
      if ((&DAT_ram_010d4798)[iVar1 * 8] == 0) {
        (&DAT_ram_010d4794)[iVar1 * 4] = 0;
      }
      else {
        (&DAT_ram_010d4794)[iVar1 * 4] =
             (&DAT_ram_010d4794)[iVar1 * 4] + (uint)(ushort)(&DAT_ram_010d4798)[iVar1 * 8];
      }
      if ('\x02' < (char)(&DAT_ram_010d479a)[iVar1 * 0x10]) {
        os_make_ready(iVar1);
      }
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:00008dfe  add -0x8,sp
ram:00008e00  st.w lp,0x4[sp]
ram:00008e04  st.w r29,0x0[sp]
ram:00008e08  mov 0x10d48d4,r10
ram:00008e0e  ld.w 0x0[r10],r17
ram:00008e12  add 0x1,r17
ram:00008e14  st.w r17,0x0[r10]
ram:00008e18  mov 0x0,r29
ram:00008e1a  LAB_ram_00008e1a: mov r29,r15
ram:00008e1c  shl 0x4,r15
ram:00008e1e  mov r15,r16
ram:00008e20  mov 0x10d478c,r13
ram:00008e26  mov r16,r14
ram:00008e28  add r13,r14
ram:00008e2a  ld.w 0x8[r14],r12
ram:00008e2e  cmp r0,r12
ram:00008e30  be 0x00008ecc
ram:00008e32  mov r29,r10
ram:00008e34  shl 0x4,r10
ram:00008e36  mov r10,r11
ram:00008e38  mov 0x10d478c,r16
ram:00008e3e  mov r11,r17
ram:00008e40  add r16,r17
ram:00008e42  movhi 0x10d,r0,r15
ram:00008e46  ld.w 0x48d4[r15],r15
ram:00008e4a  ld.w 0x8[r17],r14
ram:00008e4e  cmp r15,r14
ram:00008e50  bh 0x00008ecc
ram:00008e52  mov r29,r12
ram:00008e54  shl 0x4,r12
ram:00008e56  mov r12,r13
ram:00008e58  mov 0x10d478c,r10
ram:00008e5e  mov r13,r11
ram:00008e60  add r10,r11
ram:00008e62  ld.hu 0xc[r11],r17
ram:00008e66  cmp r0,r17
ram:00008e68  be 0x00008e9a
ram:00008e6a  mov r29,r15
ram:00008e6c  shl 0x4,r15
ram:00008e6e  mov r15,r16
ram:00008e70  mov 0x10d478c,r13
ram:00008e76  mov r16,r14
ram:00008e78  add r13,r14
ram:00008e7a  ld.hu 0xc[r14],r12
ram:00008e7e  mov r29,r10
ram:00008e80  shl 0x4,r10
ram:00008e82  mov r10,r11
ram:00008e84  mov 0x10d478c,r16
ram:00008e8a  mov r11,r17
ram:00008e8c  add r16,r17
ram:00008e8e  ld.w 0x8[r17],r15
ram:00008e92  add r12,r15
ram:00008e94  st.w r15,0x8[r17]
ram:00008e98  br 0x00008eae
ram:00008e9a  LAB_ram_00008e9a: mov r29,r13
ram:00008e9c  shl 0x4,r13
ram:00008e9e  mov r13,r14
ram:00008ea0  mov 0x10d478c,r11
ram:00008ea6  mov r14,r12
ram:00008ea8  add r11,r12
ram:00008eaa  st.w r0,0x8[r12]
ram:00008eae  LAB_ram_00008eae: mov r29,r17
ram:00008eb0  shl 0x4,r17
ram:00008eb2  mov r17,r10
ram:00008eb4  mov 0x10d478c,r15
ram:00008eba  mov r10,r16
ram:00008ebc  add r15,r16
ram:00008ebe  ld.b 0xe[r16],r14
ram:00008ec2  cmp 0x2,r14
ram:00008ec4  ble 0x00008ecc
ram:00008ec6  mov r29,r6
ram:00008ec8  jarl 0x00008a28,lp
ram:00008ecc  LAB_ram_00008ecc: add 0x1,r29
ram:00008ece  addi -0x14,r29,r0
ram:00008ed2  blt 0x00008e1a
ram:00008ed4  ld.w 0x4[sp],lp
ram:00008ed8  ld.w 0x0[sp],r29
ram:00008edc  add 0x8,sp
ram:00008ede  jmp [lp]
*/

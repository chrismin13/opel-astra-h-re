// os_init @ ram:0000959c  (206 bytes)

/* Clears all task blocks, semaphore start values from 0xC0758, starts task 0 */

void os_init(void)

{
  int iVar1;
  
  DAT_ram_010d48d4 = 0;
  DAT_ram_010d5472 = 0;
  DAT_ram_01083294 = 1;
  DAT_ram_0108328c = 0;
  iVar1 = 0;
  do {
    (&DAT_ram_010d478c)[iVar1 * 4] = 0;
    os_clear_timer(iVar1);
    (&DAT_ram_010d4790)[iVar1 * 4] = 0;
    (&DAT_ram_010d479a)[iVar1 * 0x10] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  iVar1 = 0;
  do {
    (&DAT_ram_01083298)[iVar1 * 2] = 0;
    (&DAT_ram_0108329c)[iVar1 * 2] = (uint)(byte)(&os_semaphore_table)[iVar1 * 2];
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  os_start_task(0);
  return;
}


/* ---- disassembly ----
ram:0000959c  add -0x8,sp
ram:0000959e  st.w lp,0x4[sp]
ram:000095a2  st.w r29,0x0[sp]
ram:000095a6  movhi 0x10d,r0,r1
ram:000095aa  st.w r0,0x48d4[r1]
ram:000095ae  movhi 0x10d,r0,r1
ram:000095b2  st.b r0,0x5472[r1]
ram:000095b6  mov 0x1,r17
ram:000095b8  movhi 0x108,r0,r1
ram:000095bc  st.b r17,0x3294[r1]
ram:000095c0  movhi 0x108,r0,r1
ram:000095c4  st.w r0,0x328c[r1]
ram:000095c8  mov 0x0,r29
ram:000095ca  LAB_ram_000095ca: mov r29,r15
ram:000095cc  shl 0x4,r15
ram:000095ce  mov r15,r16
ram:000095d0  mov 0x10d478c,r13
ram:000095d6  mov r16,r14
ram:000095d8  add r13,r14
ram:000095da  st.w r0,0x0[r14]
ram:000095de  mov r29,r6
ram:000095e0  jarl 0x00008f5c,lp
ram:000095e4  mov r29,r11
ram:000095e6  shl 0x4,r11
ram:000095e8  mov r11,r12
ram:000095ea  mov 0x10d478c,r17
ram:000095f0  mov r12,r10
ram:000095f2  add r17,r10
ram:000095f4  st.w r0,0x4[r10]
ram:000095f8  mov r29,r15
ram:000095fa  shl 0x4,r15
ram:000095fc  mov r15,r16
ram:000095fe  mov 0x10d478c,r13
ram:00009604  mov r16,r14
ram:00009606  add r13,r14
ram:00009608  st.b r0,0xe[r14]
ram:0000960c  add 0x1,r29
ram:0000960e  addi -0x14,r29,r0
ram:00009612  blt 0x000095ca
ram:00009614  mov 0x0,r9
ram:00009616  LAB_ram_00009616: mov r9,r11
ram:00009618  shl 0x3,r11
ram:0000961a  mov r11,r12
ram:0000961c  mov 0x1083298,r17
ram:00009622  mov r12,r10
ram:00009624  add r17,r10
ram:00009626  st.w r0,0x0[r10]
ram:0000962a  mov r9,r15
ram:0000962c  shl 0x3,r15
ram:0000962e  mov r15,r16
ram:00009630  mov 0x1083298,r13
ram:00009636  mov r16,r14
ram:00009638  add r13,r14
ram:0000963a  mov r9,r11
ram:0000963c  shl 0x1,r11
ram:0000963e  mov r11,r12
ram:00009640  mov 0xbbca0,r17
ram:00009646  mov r12,r10
ram:00009648  add r17,r10
ram:0000964a  ld.bu 0x0[r10],r16
ram:0000964e  st.w r16,0x4[r14]
ram:00009652  add 0x1,r9
ram:00009654  cmp 0x8,r9
ram:00009656  blt 0x00009616
ram:00009658  mov 0x0,r6
ram:0000965a  jarl 0x00008cc4,lp
ram:0000965e  ld.w 0x4[sp],lp
ram:00009662  ld.w 0x0[sp],r29
ram:00009666  add 0x8,sp
ram:00009668  jmp [lp]
*/

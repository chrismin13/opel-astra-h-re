// reset_reason_get @ ram:000a741e  (122 bytes)

/* One valid bit or 0 */

undefined4 reset_reason_get(byte *param_1)

{
  uint uVar1;
  int iVar2;
  byte bStack_a;
  byte local_9;
  
  iVar2 = rtc_ram_read(0,&bStack_a,2);
  if ((iVar2 != 0) && (*param_1 = bStack_a, bStack_a == (byte)~local_9)) {
    uVar1 = 0;
    do {
      if ((uint)bStack_a == (1 << (uVar1 & 0x1f) & 0xffU)) {
        return 1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 8);
  }
  return 0;
}


/* ---- disassembly ----
ram:000a741e  add -0xc,sp
ram:000a7420  st.w lp,0x8[sp]
ram:000a7424  st.w r29,0x4[sp]
ram:000a7428  mov r6,r29
ram:000a742a  mov 0x0,r6
ram:000a742c  movea 0x2,sp,r7
ram:000a7430  mov 0x2,r8
ram:000a7432  jarl 0x000a721c,lp
ram:000a7436  mov r10,r11
ram:000a7438  cmp r0,r11
ram:000a743a  be 0x000a7488
ram:000a743c  ld.bu 0x2[sp],r17
ram:000a7440  st.b r17,0x0[r29]
ram:000a7444  ld.bu 0x2[sp],r16
ram:000a7448  movea 0x2,sp,r14
ram:000a744c  addi 0x1,r14,r15
ram:000a7450  ld.bu 0x0[r15],r13
ram:000a7454  not r13,r12
ram:000a7456  mov r12,r11
ram:000a7458  zxb r11
ram:000a745a  mov r11,r10
ram:000a745c  cmp r10,r16
ram:000a745e  bne 0x000a7488
ram:000a7460  mov 0x0,r9
ram:000a7462  LAB_ram_000a7462: ld.bu 0x2[sp],r17
ram:000a7466  mov r9,r16
ram:000a7468  mov 0x1,r14
ram:000a746a  mov r14,r15
ram:000a746c  shl r16,r15
ram:000a7470  mov r15,r13
ram:000a7472  zxb r13
ram:000a7474  mov r13,r12
ram:000a7476  cmp r12,r17
ram:000a7478  bne 0x000a747e
ram:000a747a  mov 0x1,r11
ram:000a747c  br 0x000a748a
ram:000a747e  LAB_ram_000a747e: add 0x1,r9
ram:000a7480  zxb r9
ram:000a7482  mov r9,r11
ram:000a7484  cmp 0x8,r11
ram:000a7486  bc 0x000a7462
ram:000a7488  LAB_ram_000a7488: mov 0x0,r11
ram:000a748a  LAB_ram_000a748a: mov r11,r10
ram:000a748c  ld.w 0x8[sp],lp
ram:000a7490  ld.w 0x4[sp],r29
ram:000a7494  add 0xc,sp
ram:000a7496  jmp [lp]
*/

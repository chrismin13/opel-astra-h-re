// CCounterDistance_DpidRequest @ ram:0007a6ec  (238 bytes)

/* DPID 0C b0-1 */

void CCounterDistance_DpidRequest(int param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  char cStack_a;
  byte bStack_9;
  
  if ((param_3 != (undefined1 *)0x0) && (param_2 == 0xc)) {
    *param_3 = (char)*(undefined2 *)(param_1 + 10);
    param_3[1] = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    param_3[6] = param_3[6] & 0xfc;
    cStack_a = '\0';
    sig_ls_110_b0_3(&bStack_9,&cStack_a);
    if ((cStack_a == '\0') || (((bStack_9 & 0x10) != 0 || ((bStack_9 & 2) != 0)))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 1;
    }
    param_3[6] = param_3[6] | bVar1;
    iVar2 = (int)*(char *)(distance_counter + 0xd);
    if (((iVar2 << 0x1b < 0) || (iVar2 << 0x1e < 0)) || (iVar2 << 0x1d < 0)) {
      bVar1 = 0;
    }
    else {
      bVar1 = 2;
    }
    param_3[6] = param_3[6] | bVar1;
  }
  return;
}


/* ---- disassembly ----
ram:0007a6ec  add -0xc,sp
ram:0007a6ee  st.w lp,0x8[sp]
ram:0007a6f2  st.w r29,0x4[sp]
ram:0007a6f6  mov r6,r10
ram:0007a6f8  mov r8,r29
ram:0007a6fa  cmp r0,r29
ram:0007a6fc  be 0x0007a7ce
ram:0007a6fe  mov r7,r11
ram:0007a700  cmp 0xc,r11
ram:0007a702  bne 0x0007a7ce
ram:0007a704  ld.hu 0xa[r10],r17
ram:0007a708  andi 0xff,r17,r16
ram:0007a70c  mov r16,r15
ram:0007a70e  zxb r15
ram:0007a710  st.b r15,0x0[r29]
ram:0007a714  addi 0x1,r29,r14
ram:0007a718  ld.hu 0xa[r10],r13
ram:0007a71c  mov r13,r12
ram:0007a71e  sar 0x8,r12
ram:0007a720  andi 0xff,r12,r11
ram:0007a724  mov r11,r10
ram:0007a726  zxb r10
ram:0007a728  st.b r10,0x0[r14]
ram:0007a72c  addi 0x6,r29,r17
ram:0007a730  ld.bu 0x0[r17],r16
ram:0007a734  andi 0xfc,r16,r16
ram:0007a738  st.b r16,0x0[r17]
ram:0007a73c  st.b r0,0x2[sp]
ram:0007a740  movea 0x3,sp,r6
ram:0007a744  movea 0x2,sp,r7
ram:0007a748  jarl 0x00027a4a,lp
ram:0007a74c  ld.bu 0x2[sp],r15
ram:0007a750  cmp r0,r15
ram:0007a752  be 0x0007a758
ram:0007a754  mov 0x1,r10
ram:0007a756  br 0x0007a75a
ram:0007a758  LAB_ram_0007a758: mov 0x0,r10
ram:0007a75a  LAB_ram_0007a75a: mov r10,r14
ram:0007a75c  cmp r0,r14
ram:0007a75e  be 0x0007a778
ram:0007a760  movea 0x1,sp,r19
ram:0007a764  tst1 0x4,0x2[r19]
ram:0007a768  bne 0x0007a778
ram:0007a76a  movea 0x1,sp,r19
ram:0007a76e  tst1 0x1,0x2[r19]
ram:0007a772  bne 0x0007a778
ram:0007a774  mov 0x1,r10
ram:0007a776  br 0x0007a77a
ram:0007a778  LAB_ram_0007a778: mov 0x0,r10
ram:0007a77a  LAB_ram_0007a77a: mov r10,r13
ram:0007a77c  mov r13,r12
ram:0007a77e  addi 0x6,r29,r11
ram:0007a782  ld.bu 0x0[r11],r10
ram:0007a786  or r12,r10
ram:0007a788  st.b r10,0x0[r11]
ram:0007a78c  movhi 0x10b,r0,r17
ram:0007a790  ld.w 0x4e0c[r17],r17
ram:0007a794  ld.b 0xd[r17],r10
ram:0007a798  mov r10,r16
ram:0007a79a  shl 0x1b,r16
ram:0007a79c  shr 0x1f,r16
ram:0007a79e  cmp r0,r16
ram:0007a7a0  bne 0x0007a7ba
ram:0007a7a2  mov r10,r15
ram:0007a7a4  shl 0x1e,r15
ram:0007a7a6  shr 0x1f,r15
ram:0007a7a8  cmp r0,r15
ram:0007a7aa  bne 0x0007a7ba
ram:0007a7ac  mov r10,r14
ram:0007a7ae  shl 0x1d,r14
ram:0007a7b0  shr 0x1f,r14
ram:0007a7b2  cmp r0,r14
ram:0007a7b4  bne 0x0007a7ba
ram:0007a7b6  mov 0x2,r10
ram:0007a7b8  br 0x0007a7bc
ram:0007a7ba  LAB_ram_0007a7ba: mov 0x0,r10
ram:0007a7bc  LAB_ram_0007a7bc: mov r10,r13
ram:0007a7be  mov r13,r12
ram:0007a7c0  addi 0x6,r29,r11
ram:0007a7c4  ld.bu 0x0[r11],r10
ram:0007a7c8  or r12,r10
ram:0007a7ca  st.b r10,0x0[r11]
ram:0007a7ce  LAB_ram_0007a7ce: ld.w 0x8[sp],lp
ram:0007a7d2  ld.w 0x4[sp],r29
ram:0007a7d6  add 0xc,sp
ram:0007a7d8  jmp [lp]
*/

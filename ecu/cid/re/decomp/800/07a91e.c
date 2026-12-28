// CCounterFuel_DpidRequest @ ram:0007a91e  (244 bytes)

/* DPID 0C b2-3 and flags */

void CCounterFuel_DpidRequest(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char cStack_a;
  byte bStack_9;
  
  if ((param_3 != 0) && (param_2 == 0xc)) {
    *(char *)(param_3 + 2) = (char)*(undefined2 *)(param_1 + 10);
    *(char *)(param_3 + 3) = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & 0xf3;
    cStack_a = '\0';
    sig_ls_130_b0_0(&bStack_9,&cStack_a);
    if ((cStack_a == '\0') || (((bStack_9 & 0x10) != 0 || ((bStack_9 & 2) != 0)))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 4;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
    iVar2 = (int)*(char *)(fuel_counter + 0xd);
    if (((iVar2 << 0x1b < 0) || (iVar2 << 0x1e < 0)) || (iVar2 << 0x1d < 0)) {
      bVar1 = 0;
    }
    else {
      bVar1 = 8;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
  }
  return;
}


/* ---- disassembly ----
ram:0007a91e  add -0xc,sp
ram:0007a920  st.w lp,0x8[sp]
ram:0007a924  st.w r29,0x4[sp]
ram:0007a928  mov r6,r10
ram:0007a92a  mov r8,r29
ram:0007a92c  cmp r0,r29
ram:0007a92e  be 0x0007aa06
ram:0007a930  mov r7,r11
ram:0007a932  cmp 0xc,r11
ram:0007a934  bne 0x0007aa06
ram:0007a936  addi 0x2,r29,r17
ram:0007a93a  ld.hu 0xa[r10],r16
ram:0007a93e  andi 0xff,r16,r15
ram:0007a942  mov r15,r14
ram:0007a944  zxb r14
ram:0007a946  st.b r14,0x0[r17]
ram:0007a94a  addi 0x3,r29,r13
ram:0007a94e  ld.hu 0xa[r10],r12
ram:0007a952  mov r12,r11
ram:0007a954  sar 0x8,r11
ram:0007a956  andi 0xff,r11,r10
ram:0007a95a  mov r10,r17
ram:0007a95c  zxb r17
ram:0007a95e  st.b r17,0x0[r13]
ram:0007a962  addi 0x6,r29,r16
ram:0007a966  ld.bu 0x0[r16],r15
ram:0007a96a  andi 0xf3,r15,r15
ram:0007a96e  st.b r15,0x0[r16]
ram:0007a972  st.b r0,0x2[sp]
ram:0007a976  mov 0x0,r10
ram:0007a978  movea 0x3,sp,r6
ram:0007a97c  movea 0x2,sp,r7
ram:0007a980  jarl 0x00028b32,lp
ram:0007a984  ld.bu 0x2[sp],r14
ram:0007a988  cmp r0,r14
ram:0007a98a  be 0x0007a990
ram:0007a98c  mov 0x1,r10
ram:0007a98e  br 0x0007a992
ram:0007a990  LAB_ram_0007a990: mov 0x0,r10
ram:0007a992  LAB_ram_0007a992: mov r10,r13
ram:0007a994  cmp r0,r13
ram:0007a996  be 0x0007a9b0
ram:0007a998  movea 0x1,sp,r19
ram:0007a99c  tst1 0x4,0x2[r19]
ram:0007a9a0  bne 0x0007a9b0
ram:0007a9a2  movea 0x1,sp,r19
ram:0007a9a6  tst1 0x1,0x2[r19]
ram:0007a9aa  bne 0x0007a9b0
ram:0007a9ac  mov 0x4,r10
ram:0007a9ae  br 0x0007a9b2
ram:0007a9b0  LAB_ram_0007a9b0: mov 0x0,r10
ram:0007a9b2  LAB_ram_0007a9b2: mov r10,r12
ram:0007a9b4  mov r12,r11
ram:0007a9b6  addi 0x6,r29,r10
ram:0007a9ba  ld.bu 0x0[r10],r17
ram:0007a9be  or r11,r17
ram:0007a9c0  st.b r17,0x0[r10]
ram:0007a9c4  movhi 0x10b,r0,r16
ram:0007a9c8  ld.w 0x4e10[r16],r16
ram:0007a9cc  ld.b 0xd[r16],r10
ram:0007a9d0  mov r10,r15
ram:0007a9d2  shl 0x1b,r15
ram:0007a9d4  shr 0x1f,r15
ram:0007a9d6  cmp r0,r15
ram:0007a9d8  bne 0x0007a9f2
ram:0007a9da  mov r10,r14
ram:0007a9dc  shl 0x1e,r14
ram:0007a9de  shr 0x1f,r14
ram:0007a9e0  cmp r0,r14
ram:0007a9e2  bne 0x0007a9f2
ram:0007a9e4  mov r10,r13
ram:0007a9e6  shl 0x1d,r13
ram:0007a9e8  shr 0x1f,r13
ram:0007a9ea  cmp r0,r13
ram:0007a9ec  bne 0x0007a9f2
ram:0007a9ee  mov 0x8,r10
ram:0007a9f0  br 0x0007a9f4
ram:0007a9f2  LAB_ram_0007a9f2: mov 0x0,r10
ram:0007a9f4  LAB_ram_0007a9f4: mov r10,r12
ram:0007a9f6  mov r12,r11
ram:0007a9f8  addi 0x6,r29,r10
ram:0007a9fc  ld.bu 0x0[r10],r17
ram:0007aa00  or r11,r17
ram:0007aa02  st.b r17,0x0[r10]
ram:0007aa06  LAB_ram_0007aa06: ld.w 0x8[sp],lp
ram:0007aa0a  ld.w 0x4[sp],r29
ram:0007aa0e  add 0xc,sp
ram:0007aa10  jmp [lp]
*/

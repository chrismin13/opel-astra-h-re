// FUN_ram_000558ba @ ram:000558ba  (250 bytes)

void FUN_ram_000558ba(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_14;
  char cStack_13;
  char cStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  char cStack_f;
  char cStack_e;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    *(undefined1 *)(param_1 + 0xde) = 0;
  }
  else {
    local_14 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    cStack_13 = param_2;
    iVar1 = FUN_ram_0005073e();
    cStack_12 = FUN_ram_0004faf2(iVar1 + 0x15c14,*(undefined4 *)(param_1 + 0x78));
    cStack_12 = cStack_12 << 4;
    uStack_11 = FUN_ram_0004efaa(*(undefined4 *)(param_1 + 0x78),param_1);
    if ((*(char *)(param_1 + 0xde) == '\0') || (param_2 != -0x40)) {
      if (*(uint *)(param_1 + 0x6ec) == 0xfffe) {
        cStack_e = -1;
        cStack_f = (char)*(undefined2 *)(param_1 + 0x6f0);
        uStack_10 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x6f0) >> 8);
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x6ec) & 0xffff;
        cStack_f = (char)uVar2;
        cStack_e = cStack_f - (char)*(undefined2 *)(param_1 + 0x6f0);
        uStack_10 = (undefined1)(uVar2 >> 8);
      }
    }
    else {
      uStack_10 = 0xff;
      *(undefined1 *)(param_1 + 0xde) = 0;
      cStack_f = -0xf;
      cStack_e = -1;
      if (*(int *)(param_1 + 0x6ec) != 0xfffe) {
        cStack_e = (char)*(int *)(param_1 + 0x6ec) - (char)*(undefined2 *)(param_1 + 0x6f0);
      }
    }
    cs_post_message(0x79,&local_14,7);
  }
  return;
}


/* ---- disassembly ----
ram:000558ba  addi -0x14,sp,sp
ram:000558be  st.w lp,0x10[sp]
ram:000558c2  st.w r28,0xc[sp]
ram:000558c6  st.w r29,0x8[sp]
ram:000558ca  mov r6,r29
ram:000558cc  ld.w 0x78[r29],r11
ram:000558d0  mov r7,r28
ram:000558d2  zxb r28
ram:000558d4  mov r11,r10
ram:000558d6  cmp r0,r10
ram:000558d8  be 0x0005599e
ram:000558da  ld.bu 0x17c[r11],r17
ram:000558de  st.b r28,0x1[sp]
ram:000558e2  st.b r17,0x0[sp]
ram:000558e6  jarl 0x0005073e,lp
ram:000558ea  ld.w 0x78[r29],r7
ram:000558ee  movhi 0x1,r10,r6
ram:000558f2  movea 0x5c14,r6,r6
ram:000558f6  jarl 0x0004faf2,lp
ram:000558fa  ld.w 0x78[r29],r6
ram:000558fe  shl 0x4,r10
ram:00055900  st.b r10,0x2[sp]
ram:00055904  mov r29,r7
ram:00055906  jarl 0x0004efaa,lp
ram:0005590a  ld.bu 0xde[r29],r14
ram:0005590e  st.b r10,0x3[sp]
ram:00055912  cmp r0,r14
ram:00055914  be 0x0005594c
ram:00055916  addi -0xc0,r28,r0
ram:0005591a  bne 0x0005594c
ram:0005591c  movea 0xff,r0,r12
ram:00055920  st.b r12,0x4[sp]
ram:00055924  st.b r0,0xde[r29]
ram:00055928  ld.w 0x6ec[r29],r10
ram:0005592c  movea 0xf1,r0,r11
ram:00055930  st.b r11,0x5[sp]
ram:00055934  movea 0xff,r0,r11
ram:00055938  xori 0xfffe,r10,r0
ram:0005593c  be 0x0005598c
ram:0005593e  ld.hu 0x6f0[r29],r16
ram:00055942  zxh r10
ram:00055944  sub r16,r10
ram:00055946  mov r10,r11
ram:00055948  zxb r11
ram:0005594a  br 0x0005598c
ram:0005594c  LAB_ram_0005594c: ld.w 0x6ec[r29],r13
ram:00055950  xori 0xfffe,r13,r0
ram:00055954  bne 0x00055970
ram:00055956  ld.hu 0x6f0[r29],r12
ram:0005595a  movea 0xff,r0,r13
ram:0005595e  st.b r13,0x6[sp]
ram:00055962  st.b r12,0x5[sp]
ram:00055966  mov r12,r17
ram:00055968  shr 0x8,r17
ram:0005596a  st.b r17,0x4[sp]
ram:0005596e  br 0x00055990
ram:00055970  LAB_ram_00055970: ld.hu 0x6f0[r29],r12
ram:00055974  zxh r13
ram:00055976  mov r13,r14
ram:00055978  mov r14,r10
ram:0005597a  sub r12,r10
ram:0005597c  st.b r10,0x6[sp]
ram:00055980  shr 0x8,r14
ram:00055982  st.b r14,0x4[sp]
ram:00055986  st.b r13,0x5[sp]
ram:0005598a  br 0x00055990
ram:0005598c  LAB_ram_0005598c: st.b r11,0x6[sp]
ram:00055990  LAB_ram_00055990: mov sp,r7
ram:00055992  movea 0x79,r0,r6
ram:00055996  mov 0x7,r8
ram:00055998  jarl 0x0003a4e6,lp
ram:0005599c  br 0x000559a2
ram:0005599e  LAB_ram_0005599e: st.b r10,0xde[r29]
ram:000559a2  LAB_ram_000559a2: ld.w 0xc[sp],r28
ram:000559a6  ld.w 0x8[sp],r29
ram:000559aa  ld.w 0x10[sp],lp
ram:000559ae  addi 0x14,sp,sp
ram:000559b2  jmp [lp]
*/

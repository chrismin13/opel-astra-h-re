// FUN_ram_000558f4 @ ram:000558f4  (250 bytes)

void FUN_ram_000558f4(int param_1,char param_2)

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
    iVar1 = FUN_ram_00050760();
    cStack_12 = FUN_ram_0004fb14(iVar1 + 0x15c14,*(undefined4 *)(param_1 + 0x78));
    cStack_12 = cStack_12 << 4;
    uStack_11 = FUN_ram_0004efcc(*(undefined4 *)(param_1 + 0x78),param_1);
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
ram:000558f4  addi -0x14,sp,sp
ram:000558f8  st.w lp,0x10[sp]
ram:000558fc  st.w r28,0xc[sp]
ram:00055900  st.w r29,0x8[sp]
ram:00055904  mov r6,r29
ram:00055906  ld.w 0x78[r29],r11
ram:0005590a  mov r7,r28
ram:0005590c  zxb r28
ram:0005590e  mov r11,r10
ram:00055910  cmp r0,r10
ram:00055912  be 0x000559d8
ram:00055914  ld.bu 0x17c[r11],r17
ram:00055918  st.b r28,0x1[sp]
ram:0005591c  st.b r17,0x0[sp]
ram:00055920  jarl 0x00050760,lp
ram:00055924  ld.w 0x78[r29],r7
ram:00055928  movhi 0x1,r10,r6
ram:0005592c  movea 0x5c14,r6,r6
ram:00055930  jarl 0x0004fb14,lp
ram:00055934  ld.w 0x78[r29],r6
ram:00055938  shl 0x4,r10
ram:0005593a  st.b r10,0x2[sp]
ram:0005593e  mov r29,r7
ram:00055940  jarl 0x0004efcc,lp
ram:00055944  ld.bu 0xde[r29],r14
ram:00055948  st.b r10,0x3[sp]
ram:0005594c  cmp r0,r14
ram:0005594e  be 0x00055986
ram:00055950  addi -0xc0,r28,r0
ram:00055954  bne 0x00055986
ram:00055956  movea 0xff,r0,r12
ram:0005595a  st.b r12,0x4[sp]
ram:0005595e  st.b r0,0xde[r29]
ram:00055962  ld.w 0x6ec[r29],r10
ram:00055966  movea 0xf1,r0,r11
ram:0005596a  st.b r11,0x5[sp]
ram:0005596e  movea 0xff,r0,r11
ram:00055972  xori 0xfffe,r10,r0
ram:00055976  be 0x000559c6
ram:00055978  ld.hu 0x6f0[r29],r16
ram:0005597c  zxh r10
ram:0005597e  sub r16,r10
ram:00055980  mov r10,r11
ram:00055982  zxb r11
ram:00055984  br 0x000559c6
ram:00055986  LAB_ram_00055986: ld.w 0x6ec[r29],r13
ram:0005598a  xori 0xfffe,r13,r0
ram:0005598e  bne 0x000559aa
ram:00055990  ld.hu 0x6f0[r29],r12
ram:00055994  movea 0xff,r0,r13
ram:00055998  st.b r13,0x6[sp]
ram:0005599c  st.b r12,0x5[sp]
ram:000559a0  mov r12,r17
ram:000559a2  shr 0x8,r17
ram:000559a4  st.b r17,0x4[sp]
ram:000559a8  br 0x000559ca
ram:000559aa  LAB_ram_000559aa: ld.hu 0x6f0[r29],r12
ram:000559ae  zxh r13
ram:000559b0  mov r13,r14
ram:000559b2  mov r14,r10
ram:000559b4  sub r12,r10
ram:000559b6  st.b r10,0x6[sp]
ram:000559ba  shr 0x8,r14
ram:000559bc  st.b r14,0x4[sp]
ram:000559c0  st.b r13,0x5[sp]
ram:000559c4  br 0x000559ca
ram:000559c6  LAB_ram_000559c6: st.b r11,0x6[sp]
ram:000559ca  LAB_ram_000559ca: mov sp,r7
ram:000559cc  movea 0x79,r0,r6
ram:000559d0  mov 0x7,r8
ram:000559d2  jarl 0x0003a250,lp
ram:000559d6  br 0x000559dc
ram:000559d8  LAB_ram_000559d8: st.b r10,0xde[r29]
ram:000559dc  LAB_ram_000559dc: ld.w 0xc[sp],r28
ram:000559e0  ld.w 0x8[sp],r29
ram:000559e4  ld.w 0x10[sp],lp
ram:000559e8  addi 0x14,sp,sp
ram:000559ec  jmp [lp]
*/

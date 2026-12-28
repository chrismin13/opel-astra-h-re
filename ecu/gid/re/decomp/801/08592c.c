// FUN_ram_0008592c @ ram:0008592c  (224 bytes)

void FUN_ram_0008592c(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  byte bStack_16;
  byte bStack_15;
  
  iVar1 = FUN_ram_00087bbc(param_4,&bStack_16);
  if (iVar1 != 0) {
    uVar2 = (uint)bStack_16;
    if (param_3 == 5) {
      if (*(int *)(param_1 + 4) == 1) {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_15;
      }
      else {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_15;
      }
      iVar1 = FUN_ram_000858ae(param_1);
      if (iVar1 == 0) {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & 0xbf;
      }
      else {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | 0x40;
      }
    }
    else if (param_3 == 6) {
      if (*(char *)(param_1 + 8) == '\0') {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_15;
      }
      else {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_15;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008592c  addi -0x18,sp,sp
ram:00085930  st.w lp,0x14[sp]
ram:00085934  st.w r26,0x10[sp]
ram:00085938  st.w r27,0xc[sp]
ram:0008593c  st.w r28,0x8[sp]
ram:00085940  st.w r29,0x4[sp]
ram:00085944  mov r6,r27
ram:00085946  mov r7,r28
ram:00085948  mov r8,r26
ram:0008594a  zxb r9
ram:0008594c  mov r9,r17
ram:0008594e  mov r17,r6
ram:00085950  movea 0x2,sp,r7
ram:00085954  jarl 0x00087bbc,lp
ram:00085958  cmp r0,r10
ram:0008595a  be 0x000859f2
ram:0008595c  ld.bu 0x2[sp],r29
ram:00085960  ld.bu 0x3[sp],r10
ram:00085964  mov r26,r11
ram:00085966  cmp 0x5,r11
ram:00085968  be 0x00085970
ram:0008596a  cmp 0x6,r11
ram:0008596c  be 0x000859c6
ram:0008596e  br 0x000859f2
ram:00085970  LAB_ram_00085970: ld.w 0x4[r27],r16
ram:00085974  cmp 0x1,r16
ram:00085976  bne 0x0008598c
ram:00085978  mov r10,r15
ram:0008597a  not r15,r14
ram:0008597c  mov r29,r13
ram:0008597e  add r28,r13
ram:00085980  ld.bu 0x0[r13],r12
ram:00085984  and r14,r12
ram:00085986  st.b r12,0x0[r13]
ram:0008598a  br 0x0008599e
ram:0008598c  LAB_ram_0008598c: mov r10,r11
ram:0008598e  mov r11,r10
ram:00085990  mov r29,r17
ram:00085992  add r28,r17
ram:00085994  ld.bu 0x0[r17],r16
ram:00085998  or r10,r16
ram:0008599a  st.b r16,0x0[r17]
ram:0008599e  LAB_ram_0008599e: mov r27,r6
ram:000859a0  jarl 0x000858ae,lp
ram:000859a4  cmp r0,r10
ram:000859a6  be 0x000859b4
ram:000859a8  mov r29,r15
ram:000859aa  add r28,r15
ram:000859ac  mov r15,r14
ram:000859ae  set1 0x6,0x0[r14]
ram:000859b2  br 0x000859f2
ram:000859b4  LAB_ram_000859b4: mov r29,r13
ram:000859b6  add r28,r13
ram:000859b8  ld.bu 0x0[r13],r12
ram:000859bc  andi 0xbf,r12,r12
ram:000859c0  st.b r12,0x0[r13]
ram:000859c4  br 0x000859f2
ram:000859c6  LAB_ram_000859c6: ld.bu 0x8[r27],r11
ram:000859ca  cmp r0,r11
ram:000859cc  bne 0x000859e0
ram:000859ce  not r10,r17
ram:000859d0  mov r29,r16
ram:000859d2  add r28,r16
ram:000859d4  ld.bu 0x0[r16],r15
ram:000859d8  and r17,r15
ram:000859da  st.b r15,0x0[r16]
ram:000859de  br 0x000859f2
ram:000859e0  LAB_ram_000859e0: mov r10,r14
ram:000859e2  mov r14,r13
ram:000859e4  mov r29,r12
ram:000859e6  add r28,r12
ram:000859e8  ld.bu 0x0[r12],r11
ram:000859ec  or r13,r11
ram:000859ee  st.b r11,0x0[r12]
ram:000859f2  LAB_ram_000859f2: ld.w 0x14[sp],lp
ram:000859f6  ld.w 0x4[sp],r29
ram:000859fa  ld.w 0x8[sp],r28
ram:000859fe  ld.w 0xc[sp],r27
ram:00085a02  ld.w 0x10[sp],r26
ram:00085a06  addi 0x18,sp,sp
ram:00085a0a  jmp [lp]
*/

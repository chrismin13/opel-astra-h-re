// Key_ProcessGroupAllow @ ram:000a0442  (226 bytes)

/* Mask who may take it */

void Key_ProcessGroupAllow(int *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar3 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    if (*(int *)(&DAT_ram_010c1d70 + iVar3) == 6) {
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("ProcessKeyGroupAllow: Internal FU 0x%x tried to set allow mask for internal key group 0x%x, not allowed"
                 ,*param_1,(&key_group_state)[iVar3]);
    }
    else {
      bVar2 = 1;
      uVar1 = 0;
      do {
        if ((&DAT_ram_01082850)[uVar1] == *param_1) {
          if (*(char *)((int)param_1 + 5) != '\0') {
            (&DAT_ram_010c1d78)[iVar3] = (&DAT_ram_010c1d78)[iVar3] | bVar2;
            return;
          }
          (&DAT_ram_010c1d78)[iVar3] = (&DAT_ram_010c1d78)[iVar3] & ~bVar2;
          return;
        }
        bVar2 = bVar2 << 1;
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < 5);
    }
  }
  else {
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("ProcessKeyGroupAllow: Unknown key group 0x%x from FU 0x%x",(char)param_1[1],*param_1
              );
  }
  return;
}


/* ---- disassembly ----
ram:000a0442  add -0xc,sp
ram:000a0444  st.w lp,0x8[sp]
ram:000a0448  st.w r28,0x4[sp]
ram:000a044c  st.w r29,0x0[sp]
ram:000a0450  mov r6,r28
ram:000a0452  ld.bu 0x4[r28],r17
ram:000a0456  cmp 0x7,r17
ram:000a0458  bnc 0x000a04f2
ram:000a045a  ld.bu 0x4[r28],r15
ram:000a045e  mulhi 0x2c,r15,r16
ram:000a0462  mov 0x10c1d6c,r14
ram:000a0468  mov r16,r29
ram:000a046a  add r14,r29
ram:000a046c  ld.w 0x4[r29],r13
ram:000a0470  cmp 0x6,r13
ram:000a0472  be 0x000a04ce
ram:000a0474  mov 0x1,r13
ram:000a0476  mov 0x0,r9
ram:000a0478  LAB_ram_000a0478: mov r9,r11
ram:000a047a  shl 0x2,r11
ram:000a047c  mov r11,r12
ram:000a047e  mov 0x1082850,r17
ram:000a0484  mov r12,r10
ram:000a0486  add r17,r10
ram:000a0488  ld.w 0x0[r28],r16
ram:000a048c  ld.w 0x0[r10],r15
ram:000a0490  cmp r16,r15
ram:000a0492  bne 0x000a04ba
ram:000a0494  ld.bu 0x5[r28],r14
ram:000a0498  cmp r0,r14
ram:000a049a  be 0x000a04aa
ram:000a049c  mov r13,r12
ram:000a049e  ld.bu 0xc[r29],r11
ram:000a04a2  or r12,r11
ram:000a04a4  st.b r11,0xc[r29]
ram:000a04a8  br 0x000a0514
ram:000a04aa  LAB_ram_000a04aa: mov r13,r10
ram:000a04ac  not r10,r17
ram:000a04ae  ld.bu 0xc[r29],r16
ram:000a04b2  and r17,r16
ram:000a04b4  st.b r16,0xc[r29]
ram:000a04b8  br 0x000a0514
ram:000a04ba  LAB_ram_000a04ba: mov r13,r15
ram:000a04bc  shl 0x1,r15
ram:000a04be  mov r15,r13
ram:000a04c0  zxb r13
ram:000a04c2  add 0x1,r9
ram:000a04c4  zxb r9
ram:000a04c6  mov r9,r14
ram:000a04c8  cmp 0x5,r14
ram:000a04ca  bc 0x000a0478
ram:000a04cc  br 0x000a0514
ram:000a04ce  LAB_ram_000a04ce: movhi 0x10c,r0,r6
ram:000a04d2  ld.w 0x1ad8[r6],r6
ram:000a04d6  mov 0x1,r7
ram:000a04d8  jarl 0x0002e1c2,lp
ram:000a04dc  ld.w 0x0[r28],r7
ram:000a04e0  ld.bu 0x0[r29],r13
ram:000a04e4  mov r13,r8
ram:000a04e6  mov 0xd67b8,r6
ram:000a04ec  jarl 0x0002e21e,lp
ram:000a04f0  br 0x000a0514
ram:000a04f2  LAB_ram_000a04f2: movhi 0x10c,r0,r6
ram:000a04f6  ld.w 0x1ad8[r6],r6
ram:000a04fa  mov 0x1,r7
ram:000a04fc  jarl 0x0002e1c2,lp
ram:000a0500  ld.bu 0x4[r28],r12
ram:000a0504  mov r12,r7
ram:000a0506  ld.w 0x0[r28],r8
ram:000a050a  mov 0xd677c,r6
ram:000a0510  jarl 0x0002e21e,lp
ram:000a0514  LAB_ram_000a0514: ld.w 0x8[sp],lp
ram:000a0518  ld.w 0x0[sp],r29
ram:000a051c  ld.w 0x4[sp],r28
ram:000a0520  add 0xc,sp
ram:000a0522  jmp [lp]
*/

// FUN_ram_000a2206 @ ram:000a2206  (226 bytes)

void FUN_ram_000a2206(int *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar3 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    if (*(int *)(&DAT_ram_01041778 + iVar3) == 6) {
      FUN_ram_0002ed06(DAT_ram_010414e0,1);
      log_printf("ProcessKeyGroupAllow: Internal FU 0x%x tried to set allow mask for internal key group 0x%x, not allowed"
                 ,*param_1,(&DAT_ram_01041774)[iVar3]);
    }
    else {
      bVar2 = 1;
      uVar1 = 0;
      do {
        if ((&DAT_ram_0100246c)[uVar1] == *param_1) {
          if (*(char *)((int)param_1 + 5) != '\0') {
            (&DAT_ram_01041780)[iVar3] = (&DAT_ram_01041780)[iVar3] | bVar2;
            return;
          }
          (&DAT_ram_01041780)[iVar3] = (&DAT_ram_01041780)[iVar3] & ~bVar2;
          return;
        }
        bVar2 = bVar2 << 1;
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < 5);
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010414e0,1);
    log_printf("ProcessKeyGroupAllow: Unknown key group 0x%x from FU 0x%x",(char)param_1[1],*param_1
              );
  }
  return;
}


/* ---- disassembly ----
ram:000a2206  add -0xc,sp
ram:000a2208  st.w lp,0x8[sp]
ram:000a220c  st.w r28,0x4[sp]
ram:000a2210  st.w r29,0x0[sp]
ram:000a2214  mov r6,r28
ram:000a2216  ld.bu 0x4[r28],r17
ram:000a221a  cmp 0x7,r17
ram:000a221c  bnc 0x000a22b6
ram:000a221e  ld.bu 0x4[r28],r15
ram:000a2222  mulhi 0x2c,r15,r16
ram:000a2226  mov 0x1041774,r14
ram:000a222c  mov r16,r29
ram:000a222e  add r14,r29
ram:000a2230  ld.w 0x4[r29],r13
ram:000a2234  cmp 0x6,r13
ram:000a2236  be 0x000a2292
ram:000a2238  mov 0x1,r13
ram:000a223a  mov 0x0,r9
ram:000a223c  LAB_ram_000a223c: mov r9,r11
ram:000a223e  shl 0x2,r11
ram:000a2240  mov r11,r12
ram:000a2242  mov 0x100246c,r17
ram:000a2248  mov r12,r10
ram:000a224a  add r17,r10
ram:000a224c  ld.w 0x0[r28],r16
ram:000a2250  ld.w 0x0[r10],r15
ram:000a2254  cmp r16,r15
ram:000a2256  bne 0x000a227e
ram:000a2258  ld.bu 0x5[r28],r14
ram:000a225c  cmp r0,r14
ram:000a225e  be 0x000a226e
ram:000a2260  mov r13,r12
ram:000a2262  ld.bu 0xc[r29],r11
ram:000a2266  or r12,r11
ram:000a2268  st.b r11,0xc[r29]
ram:000a226c  br 0x000a22d8
ram:000a226e  LAB_ram_000a226e: mov r13,r10
ram:000a2270  not r10,r17
ram:000a2272  ld.bu 0xc[r29],r16
ram:000a2276  and r17,r16
ram:000a2278  st.b r16,0xc[r29]
ram:000a227c  br 0x000a22d8
ram:000a227e  LAB_ram_000a227e: mov r13,r15
ram:000a2280  shl 0x1,r15
ram:000a2282  mov r15,r13
ram:000a2284  zxb r13
ram:000a2286  add 0x1,r9
ram:000a2288  zxb r9
ram:000a228a  mov r9,r14
ram:000a228c  cmp 0x5,r14
ram:000a228e  bc 0x000a223c
ram:000a2290  br 0x000a22d8
ram:000a2292  LAB_ram_000a2292: movhi 0x104,r0,r6
ram:000a2296  ld.w 0x14e0[r6],r6
ram:000a229a  mov 0x1,r7
ram:000a229c  jarl 0x0002ed06,lp
ram:000a22a0  ld.w 0x0[r28],r7
ram:000a22a4  ld.bu 0x0[r29],r13
ram:000a22a8  mov r13,r8
ram:000a22aa  mov 0xdae40,r6
ram:000a22b0  jarl 0x0002ed62,lp
ram:000a22b4  br 0x000a22d8
ram:000a22b6  LAB_ram_000a22b6: movhi 0x104,r0,r6
ram:000a22ba  ld.w 0x14e0[r6],r6
ram:000a22be  mov 0x1,r7
ram:000a22c0  jarl 0x0002ed06,lp
ram:000a22c4  ld.bu 0x4[r28],r12
ram:000a22c8  mov r12,r7
ram:000a22ca  ld.w 0x0[r28],r8
ram:000a22ce  mov 0xdae04,r6
ram:000a22d4  jarl 0x0002ed62,lp
ram:000a22d8  LAB_ram_000a22d8: ld.w 0x8[sp],lp
ram:000a22dc  ld.w 0x0[sp],r29
ram:000a22e0  ld.w 0x4[sp],r28
ram:000a22e4  add 0xc,sp
ram:000a22e6  jmp [lp]
*/

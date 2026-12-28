// CTypewriter_FindToken @ ram:00063570  (146 bytes)

bool CTypewriter_FindToken(int param_1,byte *param_2,char param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  char *pcVar6;
  byte bVar7;
  
  cVar1 = *(char *)(param_1 + 0x48c);
  cVar2 = *(char *)(param_1 + 0x48d);
  cVar3 = *(char *)(param_1 + 0x48e);
  cVar4 = *(char *)(param_1 + 0x48f);
  bVar5 = false;
  bVar7 = 0;
  do {
    if ((byte)(cVar4 + cVar3 + cVar2 + cVar1) <= bVar7) {
      return bVar5;
    }
    pcVar6 = (char *)CTypewriter_Position(param_1,bVar7);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 == param_3)) {
      *param_2 = bVar7;
      bVar5 = true;
    }
    bVar7 = bVar7 + 1;
  } while (!bVar5);
  return bVar5;
}


/* ---- disassembly ----
ram:00063570  addi -0x1c,sp,sp
ram:00063574  st.w lp,0x18[sp]
ram:00063578  st.w r24,0x14[sp]
ram:0006357c  mov r7,r24
ram:0006357e  st.w r25,0x10[sp]
ram:00063582  mov r8,r25
ram:00063584  zxb r25
ram:00063586  st.w r26,0xc[sp]
ram:0006358a  st.w r27,0x8[sp]
ram:0006358e  st.w r29,0x0[sp]
ram:00063592  st.w r28,0x4[sp]
ram:00063596  mov r6,r28
ram:00063598  ld.bu 0x48c[r28],r17
ram:0006359c  ld.bu 0x48d[r28],r16
ram:000635a0  ld.bu 0x48e[r28],r14
ram:000635a4  ld.bu 0x48f[r28],r26
ram:000635a8  mov 0x0,r27
ram:000635aa  add r17,r16
ram:000635ac  add r16,r14
ram:000635ae  add r14,r26
ram:000635b0  zxb r26
ram:000635b2  mov 0x0,r29
ram:000635b4  br 0x000635d8
ram:000635b6  LAB_ram_000635b6: mov r28,r6
ram:000635b8  mov r29,r7
ram:000635ba  jarl 0x00062e1c,lp
ram:000635be  cmp r0,r10
ram:000635c0  be 0x000635d0
ram:000635c2  ld.bu 0x0[r10],r17
ram:000635c6  cmp r25,r17
ram:000635c8  bne 0x000635d0
ram:000635ca  st.b r29,0x0[r24]
ram:000635ce  mov 0x1,r27
ram:000635d0  LAB_ram_000635d0: add 0x1,r29
ram:000635d2  zxb r29
ram:000635d4  cmp r0,r27
ram:000635d6  bne 0x000635dc
ram:000635d8  LAB_ram_000635d8: cmp r26,r29
ram:000635da  bc 0x000635b6
ram:000635dc  LAB_ram_000635dc: ld.w 0xc[sp],r26
ram:000635e0  ld.w 0x18[sp],lp
ram:000635e4  ld.w 0x0[sp],r29
ram:000635e8  ld.w 0x4[sp],r28
ram:000635ec  mov r27,r10
ram:000635ee  ld.w 0x8[sp],r27
ram:000635f2  ld.w 0x10[sp],r25
ram:000635f6  ld.w 0x14[sp],r24
ram:000635fa  zxb r10
ram:000635fc  addi 0x1c,sp,sp
ram:00063600  jmp [lp]
*/

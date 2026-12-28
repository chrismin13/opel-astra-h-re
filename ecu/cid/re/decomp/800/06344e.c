// CTypewriter_FindToken @ ram:0006344e  (146 bytes)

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
ram:0006344e  addi -0x1c,sp,sp
ram:00063452  st.w lp,0x18[sp]
ram:00063456  st.w r24,0x14[sp]
ram:0006345a  mov r7,r24
ram:0006345c  st.w r25,0x10[sp]
ram:00063460  mov r8,r25
ram:00063462  zxb r25
ram:00063464  st.w r26,0xc[sp]
ram:00063468  st.w r27,0x8[sp]
ram:0006346c  st.w r29,0x0[sp]
ram:00063470  st.w r28,0x4[sp]
ram:00063474  mov r6,r28
ram:00063476  ld.bu 0x48c[r28],r17
ram:0006347a  ld.bu 0x48d[r28],r16
ram:0006347e  ld.bu 0x48e[r28],r14
ram:00063482  ld.bu 0x48f[r28],r26
ram:00063486  mov 0x0,r27
ram:00063488  add r17,r16
ram:0006348a  add r16,r14
ram:0006348c  add r14,r26
ram:0006348e  zxb r26
ram:00063490  mov 0x0,r29
ram:00063492  br 0x000634b6
ram:00063494  LAB_ram_00063494: mov r28,r6
ram:00063496  mov r29,r7
ram:00063498  jarl 0x00062cfa,lp
ram:0006349c  cmp r0,r10
ram:0006349e  be 0x000634ae
ram:000634a0  ld.bu 0x0[r10],r17
ram:000634a4  cmp r25,r17
ram:000634a6  bne 0x000634ae
ram:000634a8  st.b r29,0x0[r24]
ram:000634ac  mov 0x1,r27
ram:000634ae  LAB_ram_000634ae: add 0x1,r29
ram:000634b0  zxb r29
ram:000634b2  cmp r0,r27
ram:000634b4  bne 0x000634ba
ram:000634b6  LAB_ram_000634b6: cmp r26,r29
ram:000634b8  bc 0x00063494
ram:000634ba  LAB_ram_000634ba: ld.w 0xc[sp],r26
ram:000634be  ld.w 0x18[sp],lp
ram:000634c2  ld.w 0x0[sp],r29
ram:000634c6  ld.w 0x4[sp],r28
ram:000634ca  mov r27,r10
ram:000634cc  ld.w 0x8[sp],r27
ram:000634d0  ld.w 0x10[sp],r25
ram:000634d4  ld.w 0x14[sp],r24
ram:000634d8  zxb r10
ram:000634da  addi 0x1c,sp,sp
ram:000634de  jmp [lp]
*/

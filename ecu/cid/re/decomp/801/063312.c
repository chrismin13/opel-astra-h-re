// CTypewriter_FindValid @ ram:00063312  (252 bytes)

/* next usable position in one direction, wrap only with flag 1 */

byte CTypewriter_FindValid(int param_1,byte param_2,char param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  bVar1 = false;
  bVar6 = *(char *)(param_1 + 0x48f) +
          *(char *)(param_1 + 0x48e) + *(char *)(param_1 + 0x48d) + *(char *)(param_1 + 0x48c);
  *param_4 = '\0';
  iVar2 = CIcon_GetType_copy();
  if (iVar2 == 0) {
    param_2 = 0xff;
    *param_4 = -1;
  }
  else {
    if (param_3 == '\0') {
      cVar3 = -1;
      bVar5 = bVar6 - 1;
      bVar4 = 0;
    }
    else {
      cVar3 = '\x01';
      bVar5 = 0;
      bVar4 = bVar6 - 1;
    }
    do {
      iVar2 = CTypewriter_Position(param_1,param_2);
      if ((iVar2 != 0) && (iVar2 = CCursorPosition_IsValid(), iVar2 != 0)) {
        return param_2;
      }
      if ((param_2 == bVar4) || (bVar6 <= param_2)) {
        param_2 = bVar5;
        if (*(char *)(param_1 + 0x182) == '\0') {
          bVar1 = true;
          *param_4 = -1;
          param_2 = 0xff;
        }
      }
      else {
        param_2 = cVar3 + param_2;
      }
      *param_4 = *param_4 + '\x01';
    } while (!bVar1);
  }
  return param_2;
}


/* ---- disassembly ----
ram:00063312  addi -0x24,sp,sp
ram:00063316  st.w lp,0x20[sp]
ram:0006331a  st.w r25,0x10[sp]
ram:0006331e  mov r8,r25
ram:00063320  zxb r25
ram:00063322  st.w r22,0x1c[sp]
ram:00063326  st.w r23,0x18[sp]
ram:0006332a  st.w r24,0x14[sp]
ram:0006332e  st.w r26,0xc[sp]
ram:00063332  st.w r27,0x8[sp]
ram:00063336  st.w r29,0x0[sp]
ram:0006333a  st.w r28,0x4[sp]
ram:0006333e  ld.bu 0x48c[r6],r17
ram:00063342  ld.bu 0x48d[r6],r16
ram:00063346  mov 0x0,r23
ram:00063348  ld.bu 0x48e[r6],r14
ram:0006334c  zxb r7
ram:0006334e  ld.bu 0x48f[r6],r27
ram:00063352  mov r7,r29
ram:00063354  add r17,r16
ram:00063356  add r16,r14
ram:00063358  add r14,r27
ram:0006335a  zxb r27
ram:0006335c  mov r9,r26
ram:0006335e  st.b r0,0x0[r26]
ram:00063362  mov r6,r28
ram:00063364  jarl 0x0006330e,lp
ram:00063368  cmp r0,r10
ram:0006336a  bne 0x00063376
ram:0006336c  movea 0xff,r0,r10
ram:00063370  st.b r10,0x0[r26]
ram:00063374  br 0x000633e4
ram:00063376  LAB_ram_00063376: cmp r0,r25
ram:00063378  be 0x00063386
ram:0006337a  mov 0x1,r22
ram:0006337c  mov 0x0,r25
ram:0006337e  addi -0x1,r27,r24
ram:00063382  zxb r24
ram:00063384  br 0x00063390
ram:00063386  LAB_ram_00063386: mov -0x1,r22
ram:00063388  addi -0x1,r27,r25
ram:0006338c  zxb r25
ram:0006338e  mov 0x0,r24
ram:00063390  LAB_ram_00063390: mov r28,r6
ram:00063392  mov r29,r7
ram:00063394  jarl 0x00062e1c,lp
ram:00063398  mov r10,r6
ram:0006339a  cmp r0,r6
ram:0006339c  be 0x000633a6
ram:0006339e  jarl 0x00062a24,lp
ram:000633a2  cmp r0,r10
ram:000633a4  bne 0x000633e0
ram:000633a6  LAB_ram_000633a6: cmp r24,r29
ram:000633a8  be 0x000633ae
ram:000633aa  cmp r27,r29
ram:000633ac  bc 0x000633ca
ram:000633ae  LAB_ram_000633ae: ld.bu 0x182[r28],r17
ram:000633b2  cmp r0,r17
ram:000633b4  be 0x000633ba
ram:000633b6  mov r25,r29
ram:000633b8  br 0x000633d2
ram:000633ba  LAB_ram_000633ba: mov 0x1,r23
ram:000633bc  movea 0xff,r0,r29
ram:000633c0  movea 0xff,r0,r16
ram:000633c4  st.b r16,0x0[r26]
ram:000633c8  br 0x000633d2
ram:000633ca  LAB_ram_000633ca: mov r22,r14
ram:000633cc  add r29,r14
ram:000633ce  mov r14,r29
ram:000633d0  zxb r29
ram:000633d2  LAB_ram_000633d2: ld.bu 0x0[r26],r12
ram:000633d6  add 0x1,r12
ram:000633d8  st.b r12,0x0[r26]
ram:000633dc  cmp r0,r23
ram:000633de  be 0x00063390
ram:000633e0  LAB_ram_000633e0: mov r29,r10
ram:000633e2  zxb r10
ram:000633e4  LAB_ram_000633e4: ld.w 0x1c[sp],r22
ram:000633e8  ld.w 0x18[sp],r23
ram:000633ec  ld.w 0x14[sp],r24
ram:000633f0  ld.w 0x10[sp],r25
ram:000633f4  ld.w 0xc[sp],r26
ram:000633f8  ld.w 0x8[sp],r27
ram:000633fc  ld.w 0x4[sp],r28
ram:00063400  ld.w 0x0[sp],r29
ram:00063404  ld.w 0x20[sp],lp
ram:00063408  addi 0x24,sp,sp
ram:0006340c  jmp [lp]
*/

// CTypewriter_FindValid @ ram:000631f0  (252 bytes)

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
ram:000631f0  addi -0x24,sp,sp
ram:000631f4  st.w lp,0x20[sp]
ram:000631f8  st.w r25,0x10[sp]
ram:000631fc  mov r8,r25
ram:000631fe  zxb r25
ram:00063200  st.w r22,0x1c[sp]
ram:00063204  st.w r23,0x18[sp]
ram:00063208  st.w r24,0x14[sp]
ram:0006320c  st.w r26,0xc[sp]
ram:00063210  st.w r27,0x8[sp]
ram:00063214  st.w r29,0x0[sp]
ram:00063218  st.w r28,0x4[sp]
ram:0006321c  ld.bu 0x48c[r6],r17
ram:00063220  ld.bu 0x48d[r6],r16
ram:00063224  mov 0x0,r23
ram:00063226  ld.bu 0x48e[r6],r14
ram:0006322a  zxb r7
ram:0006322c  ld.bu 0x48f[r6],r27
ram:00063230  mov r7,r29
ram:00063232  add r17,r16
ram:00063234  add r16,r14
ram:00063236  add r14,r27
ram:00063238  zxb r27
ram:0006323a  mov r9,r26
ram:0006323c  st.b r0,0x0[r26]
ram:00063240  mov r6,r28
ram:00063242  jarl 0x000631ec,lp
ram:00063246  cmp r0,r10
ram:00063248  bne 0x00063254
ram:0006324a  movea 0xff,r0,r10
ram:0006324e  st.b r10,0x0[r26]
ram:00063252  br 0x000632c2
ram:00063254  LAB_ram_00063254: cmp r0,r25
ram:00063256  be 0x00063264
ram:00063258  mov 0x1,r22
ram:0006325a  mov 0x0,r25
ram:0006325c  addi -0x1,r27,r24
ram:00063260  zxb r24
ram:00063262  br 0x0006326e
ram:00063264  LAB_ram_00063264: mov -0x1,r22
ram:00063266  addi -0x1,r27,r25
ram:0006326a  zxb r25
ram:0006326c  mov 0x0,r24
ram:0006326e  LAB_ram_0006326e: mov r28,r6
ram:00063270  mov r29,r7
ram:00063272  jarl 0x00062cfa,lp
ram:00063276  mov r10,r6
ram:00063278  cmp r0,r6
ram:0006327a  be 0x00063284
ram:0006327c  jarl 0x00062902,lp
ram:00063280  cmp r0,r10
ram:00063282  bne 0x000632be
ram:00063284  LAB_ram_00063284: cmp r24,r29
ram:00063286  be 0x0006328c
ram:00063288  cmp r27,r29
ram:0006328a  bc 0x000632a8
ram:0006328c  LAB_ram_0006328c: ld.bu 0x182[r28],r17
ram:00063290  cmp r0,r17
ram:00063292  be 0x00063298
ram:00063294  mov r25,r29
ram:00063296  br 0x000632b0
ram:00063298  LAB_ram_00063298: mov 0x1,r23
ram:0006329a  movea 0xff,r0,r29
ram:0006329e  movea 0xff,r0,r16
ram:000632a2  st.b r16,0x0[r26]
ram:000632a6  br 0x000632b0
ram:000632a8  LAB_ram_000632a8: mov r22,r14
ram:000632aa  add r29,r14
ram:000632ac  mov r14,r29
ram:000632ae  zxb r29
ram:000632b0  LAB_ram_000632b0: ld.bu 0x0[r26],r12
ram:000632b4  add 0x1,r12
ram:000632b6  st.b r12,0x0[r26]
ram:000632ba  cmp r0,r23
ram:000632bc  be 0x0006326e
ram:000632be  LAB_ram_000632be: mov r29,r10
ram:000632c0  zxb r10
ram:000632c2  LAB_ram_000632c2: ld.w 0x1c[sp],r22
ram:000632c6  ld.w 0x18[sp],r23
ram:000632ca  ld.w 0x14[sp],r24
ram:000632ce  ld.w 0x10[sp],r25
ram:000632d2  ld.w 0xc[sp],r26
ram:000632d6  ld.w 0x8[sp],r27
ram:000632da  ld.w 0x4[sp],r28
ram:000632de  ld.w 0x0[sp],r29
ram:000632e2  ld.w 0x20[sp],lp
ram:000632e6  addi 0x24,sp,sp
ram:000632ea  jmp [lp]
*/

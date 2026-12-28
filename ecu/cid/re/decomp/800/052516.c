// ListView_CursorUp @ ram:00052516  (204 bytes)

bool ListView_CursorUp(int *param_1,ushort param_2,char param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  
  iVar2 = *param_1;
  uVar3 = 0;
  do {
    if (param_2 <= uVar3) {
      *(undefined1 *)(param_1 + 4) = 1;
      return iVar2 != *param_1;
    }
    if (*param_1 == 0xfffe) {
      if (param_3 == '\0') {
        return false;
      }
      ListView_ScrollUp(param_1,1);
    }
    else {
      iVar1 = *param_1 + -1;
      if (*(char *)((int)param_1 + 0x12) == '\0') {
        iVar1 = ListView_PrevSelectable(param_1,iVar1,param_1[1]);
        *param_1 = iVar1;
        if (iVar1 < 0) {
          *param_1 = 0xfffe;
        }
      }
      else {
        iVar1 = ListView_PrevSelectable(param_1,iVar1,0);
        if (iVar1 != -1) {
          ListView_ScrollUp(param_1,*param_1 - iVar1 & 0xffff);
        }
        *param_1 = param_1[1];
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}


/* ---- disassembly ----
ram:00052516  addi -0x18,sp,sp
ram:0005251a  st.w lp,0x14[sp]
ram:0005251e  st.w r26,0xc[sp]
ram:00052522  mov r7,r26
ram:00052524  zxh r26
ram:00052526  st.w r27,0x8[sp]
ram:0005252a  mov r8,r27
ram:0005252c  zxb r27
ram:0005252e  st.w r25,0x10[sp]
ram:00052532  st.w r29,0x0[sp]
ram:00052536  mov r6,r29
ram:00052538  st.w r28,0x4[sp]
ram:0005253c  ld.w 0x0[r29],r25
ram:00052540  mov 0x0,r28
ram:00052542  br 0x000525ac
ram:00052544  LAB_ram_00052544: ld.w 0x0[r29],r10
ram:00052548  xori 0xfffe,r10,r0
ram:0005254c  bne 0x00052560
ram:0005254e  cmp r0,r27
ram:00052550  be 0x0005255c
ram:00052552  mov r29,r6
ram:00052554  mov 0x1,r7
ram:00052556  jarl 0x0005230e,lp
ram:0005255a  br 0x000525a8
ram:0005255c  LAB_ram_0005255c: mov r27,r10
ram:0005255e  br 0x000525c4
ram:00052560  LAB_ram_00052560: ld.bu 0x12[r29],r16
ram:00052564  addi -0x1,r10,r7
ram:00052568  mov r29,r6
ram:0005256a  cmp r0,r16
ram:0005256c  bne 0x00052588
ram:0005256e  ld.w 0x4[r29],r8
ram:00052572  jarl 0x000521ca,lp
ram:00052576  st.w r10,0x0[r29]
ram:0005257a  cmp r0,r10
ram:0005257c  bge 0x000525a8
ram:0005257e  ori 0xfffe,r0,r14
ram:00052582  st.w r14,0x0[r29]
ram:00052586  br 0x000525a8
ram:00052588  LAB_ram_00052588: mov 0x0,r8
ram:0005258a  jarl 0x000521ca,lp
ram:0005258e  cmp -0x1,r10
ram:00052590  be 0x000525a0
ram:00052592  ld.w 0x0[r29],r7
ram:00052596  mov r29,r6
ram:00052598  sub r10,r7
ram:0005259a  zxh r7
ram:0005259c  jarl 0x0005230e,lp
ram:000525a0  LAB_ram_000525a0: ld.w 0x4[r29],r16
ram:000525a4  st.w r16,0x0[r29]
ram:000525a8  LAB_ram_000525a8: add 0x1,r28
ram:000525aa  zxh r28
ram:000525ac  LAB_ram_000525ac: cmp r26,r28
ram:000525ae  bc 0x00052544
ram:000525b0  ld.w 0x0[r29],r11
ram:000525b4  mov 0x1,r13
ram:000525b6  st.b r13,0x10[r29]
ram:000525ba  cmp r11,r25
ram:000525bc  setfne r12
ram:000525c0  mov r12,r10
ram:000525c2  zxb r10
ram:000525c4  LAB_ram_000525c4: ld.w 0x10[sp],r25
ram:000525c8  ld.w 0xc[sp],r26
ram:000525cc  ld.w 0x8[sp],r27
ram:000525d0  ld.w 0x4[sp],r28
ram:000525d4  ld.w 0x0[sp],r29
ram:000525d8  ld.w 0x14[sp],lp
ram:000525dc  addi 0x18,sp,sp
ram:000525e0  jmp [lp]
*/

// ListView_CursorUp @ ram:00052638  (204 bytes)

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
ram:00052638  addi -0x18,sp,sp
ram:0005263c  st.w lp,0x14[sp]
ram:00052640  st.w r26,0xc[sp]
ram:00052644  mov r7,r26
ram:00052646  zxh r26
ram:00052648  st.w r27,0x8[sp]
ram:0005264c  mov r8,r27
ram:0005264e  zxb r27
ram:00052650  st.w r25,0x10[sp]
ram:00052654  st.w r29,0x0[sp]
ram:00052658  mov r6,r29
ram:0005265a  st.w r28,0x4[sp]
ram:0005265e  ld.w 0x0[r29],r25
ram:00052662  mov 0x0,r28
ram:00052664  br 0x000526ce
ram:00052666  LAB_ram_00052666: ld.w 0x0[r29],r10
ram:0005266a  xori 0xfffe,r10,r0
ram:0005266e  bne 0x00052682
ram:00052670  cmp r0,r27
ram:00052672  be 0x0005267e
ram:00052674  mov r29,r6
ram:00052676  mov 0x1,r7
ram:00052678  jarl 0x00052430,lp
ram:0005267c  br 0x000526ca
ram:0005267e  LAB_ram_0005267e: mov r27,r10
ram:00052680  br 0x000526e6
ram:00052682  LAB_ram_00052682: ld.bu 0x12[r29],r16
ram:00052686  addi -0x1,r10,r7
ram:0005268a  mov r29,r6
ram:0005268c  cmp r0,r16
ram:0005268e  bne 0x000526aa
ram:00052690  ld.w 0x4[r29],r8
ram:00052694  jarl 0x000522ec,lp
ram:00052698  st.w r10,0x0[r29]
ram:0005269c  cmp r0,r10
ram:0005269e  bge 0x000526ca
ram:000526a0  ori 0xfffe,r0,r14
ram:000526a4  st.w r14,0x0[r29]
ram:000526a8  br 0x000526ca
ram:000526aa  LAB_ram_000526aa: mov 0x0,r8
ram:000526ac  jarl 0x000522ec,lp
ram:000526b0  cmp -0x1,r10
ram:000526b2  be 0x000526c2
ram:000526b4  ld.w 0x0[r29],r7
ram:000526b8  mov r29,r6
ram:000526ba  sub r10,r7
ram:000526bc  zxh r7
ram:000526be  jarl 0x00052430,lp
ram:000526c2  LAB_ram_000526c2: ld.w 0x4[r29],r16
ram:000526c6  st.w r16,0x0[r29]
ram:000526ca  LAB_ram_000526ca: add 0x1,r28
ram:000526cc  zxh r28
ram:000526ce  LAB_ram_000526ce: cmp r26,r28
ram:000526d0  bc 0x00052666
ram:000526d2  ld.w 0x0[r29],r11
ram:000526d6  mov 0x1,r13
ram:000526d8  st.b r13,0x10[r29]
ram:000526dc  cmp r11,r25
ram:000526de  setfne r12
ram:000526e2  mov r12,r10
ram:000526e4  zxb r10
ram:000526e6  LAB_ram_000526e6: ld.w 0x10[sp],r25
ram:000526ea  ld.w 0xc[sp],r26
ram:000526ee  ld.w 0x8[sp],r27
ram:000526f2  ld.w 0x4[sp],r28
ram:000526f6  ld.w 0x0[sp],r29
ram:000526fa  ld.w 0x14[sp],lp
ram:000526fe  addi 0x18,sp,sp
ram:00052702  jmp [lp]
*/

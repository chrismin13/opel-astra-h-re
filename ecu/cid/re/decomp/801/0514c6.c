// CIcon_OnPaint @ ram:000514c6  (194 bytes)

/* nothing while the state is FF or no picture exists */

undefined4 CIcon_OnPaint(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar1 = Symbol_State(&g_symbol_states,*(undefined1 *)(param_1 + 0x7d),
                       *(undefined1 *)(param_1 + 0x7c));
  if ((iVar1 != 0xff) &&
     (iVar1 = Icon_Bitmap(&g_template_db,*(undefined1 *)(param_1 + 0x7d),
                          *(undefined1 *)(param_1 + 0x7c)), iVar1 != 0)) {
    uStack_1c = DAT_ram_000c8d6c;
    uStack_18 = DAT_ram_000c8d70;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (&uStack_24,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    uStack_10 = uStack_20;
    uStack_14 = uStack_24;
    local_28 = DAT_ram_000c8d74;
    CWnd_DrawBitmapPart(param_1,iVar1,&local_28,&uStack_1c);
  }
  return 1;
}


/* ---- disassembly ----
ram:000514c6  addi -0x28,sp,sp
ram:000514ca  st.w lp,0x24[sp]
ram:000514ce  st.w r28,0x20[sp]
ram:000514d2  st.w r29,0x1c[sp]
ram:000514d6  mov r6,r29
ram:000514d8  ld.bu 0x7d[r29],r7
ram:000514dc  ld.bu 0x7c[r29],r8
ram:000514e0  mov 0x10a58e4,r6
ram:000514e6  jarl 0x0004fe1e,lp
ram:000514ea  mov r10,r9
ram:000514ec  addi -0xff,r9,r0
ram:000514f0  be 0x00051574
ram:000514f2  ld.bu 0x7d[r29],r7
ram:000514f6  ld.bu 0x7c[r29],r8
ram:000514fa  mov 0x10a9130,r6
ram:00051500  jarl 0x0005143e,lp
ram:00051504  mov r10,r28
ram:00051506  cmp r0,r28
ram:00051508  be 0x00051574
ram:0005150a  movhi 0xd,r0,r11
ram:0005150e  ld.w -0x7294[r11],r17
ram:00051512  movea -0x7294,r11,r11
ram:00051516  st.w r17,0xc[sp]
ram:0005151a  ld.w 0x4[r11],r16
ram:0005151e  st.w r16,0x10[sp]
ram:00051522  ld.w 0x2c[r29],r10
ram:00051526  ld.h 0x48[r10],r14
ram:0005152a  ld.w 0x4c[r10],r13
ram:0005152e  movea 0x4,sp,r6
ram:00051532  mov 0x5153e,lp
ram:00051538  mov r14,r7
ram:0005153a  add r29,r7
ram:0005153c  jmp [r13]
ram:0005153e  ld.w 0x8[sp],r17
ram:00051542  ld.w 0x4[sp],r10
ram:00051546  movhi 0xd,r0,r14
ram:0005154a  st.w r17,0x18[sp]
ram:0005154e  ld.hu 0x1a[sp],r15
ram:00051552  st.w r10,0x14[sp]
ram:00051556  st.h r17,0x10[sp]
ram:0005155a  mov r29,r6
ram:0005155c  st.h r15,0x12[sp]
ram:00051560  ld.w -0x728c[r14],r14
ram:00051564  mov r28,r7
ram:00051566  mov sp,r8
ram:00051568  movea 0xc,sp,r9
ram:0005156c  st.w r14,0x0[sp]
ram:00051570  jarl 0x000674d4,lp
ram:00051574  LAB_ram_00051574: ld.w 0x24[sp],lp
ram:00051578  ld.w 0x1c[sp],r29
ram:0005157c  ld.w 0x20[sp],r28
ram:00051580  mov 0x1,r10
ram:00051582  addi 0x28,sp,sp
ram:00051586  jmp [lp]
*/

// CIcon_OnPaint @ ram:000513a4  (194 bytes)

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
    uStack_1c = DAT_ram_000c7e30;
    uStack_18 = DAT_ram_000c7e34;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (&uStack_24,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    uStack_10 = uStack_20;
    uStack_14 = uStack_24;
    local_28 = DAT_ram_000c7e38;
    CWnd_DrawBitmapPart(param_1,iVar1,&local_28,&uStack_1c);
  }
  return 1;
}


/* ---- disassembly ----
ram:000513a4  addi -0x28,sp,sp
ram:000513a8  st.w lp,0x24[sp]
ram:000513ac  st.w r28,0x20[sp]
ram:000513b0  st.w r29,0x1c[sp]
ram:000513b4  mov r6,r29
ram:000513b6  ld.bu 0x7d[r29],r7
ram:000513ba  ld.bu 0x7c[r29],r8
ram:000513be  mov 0x10a58e4,r6
ram:000513c4  jarl 0x0004fd14,lp
ram:000513c8  mov r10,r9
ram:000513ca  addi -0xff,r9,r0
ram:000513ce  be 0x00051452
ram:000513d0  ld.bu 0x7d[r29],r7
ram:000513d4  ld.bu 0x7c[r29],r8
ram:000513d8  mov 0x10a9004,r6
ram:000513de  jarl 0x0005131c,lp
ram:000513e2  mov r10,r28
ram:000513e4  cmp r0,r28
ram:000513e6  be 0x00051452
ram:000513e8  movhi 0xc,r0,r11
ram:000513ec  ld.w 0x7e30[r11],r17
ram:000513f0  movea 0x7e30,r11,r11
ram:000513f4  st.w r17,0xc[sp]
ram:000513f8  ld.w 0x4[r11],r16
ram:000513fc  st.w r16,0x10[sp]
ram:00051400  ld.w 0x2c[r29],r10
ram:00051404  ld.h 0x48[r10],r14
ram:00051408  ld.w 0x4c[r10],r13
ram:0005140c  movea 0x4,sp,r6
ram:00051410  mov 0x5141c,lp
ram:00051416  mov r14,r7
ram:00051418  add r29,r7
ram:0005141a  jmp [r13]
ram:0005141c  ld.w 0x8[sp],r17
ram:00051420  ld.w 0x4[sp],r10
ram:00051424  movhi 0xc,r0,r14
ram:00051428  st.w r17,0x18[sp]
ram:0005142c  ld.hu 0x1a[sp],r15
ram:00051430  st.w r10,0x14[sp]
ram:00051434  st.h r17,0x10[sp]
ram:00051438  mov r29,r6
ram:0005143a  st.h r15,0x12[sp]
ram:0005143e  ld.w 0x7e38[r14],r14
ram:00051442  mov r28,r7
ram:00051444  mov sp,r8
ram:00051446  movea 0xc,sp,r9
ram:0005144a  st.w r14,0x0[sp]
ram:0005144e  jarl 0x000673b2,lp
ram:00051452  LAB_ram_00051452: ld.w 0x24[sp],lp
ram:00051456  ld.w 0x1c[sp],r29
ram:0005145a  ld.w 0x20[sp],r28
ram:0005145e  mov 0x1,r10
ram:00051460  addi 0x28,sp,sp
ram:00051464  jmp [lp]
*/

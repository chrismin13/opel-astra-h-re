// CGraphicalScale3_HandleTemplate @ ram:0005a7da  (220 bytes)

/* with value text; byte 42 selects the pointer form */

undefined1 CGraphicalScale3_HandleTemplate(int param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uStack_14;
  int iStack_10;
  
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_2 + 4);
  iStack_10 = *(undefined4 *)(param_2 + 4);
  uStack_14 = 10;
  iVar3 = CGraphicalScale_HandleTemplate(param_1,&uStack_14);
  uVar2 = 0;
  if (iVar3 != 0) {
    memcpy(param_1 + 0xa0,*(int *)(param_1 + 0x248) + 0x3a,8);
    iVar3 = *(int *)(param_2 + 4);
    sVar1 = *(short *)(*(int *)(param_1 + 0x278) + 0x50);
    iStack_10 = iVar3 + 0x2e;
    *(uint *)(param_1 + 0x318) = (uint)(*(char *)(*(int *)(param_1 + 0x248) + 0x42) != '\0');
    uStack_14 = 1;
    (**(code **)(*(int *)(param_1 + 0x278) + 0x54))
              (param_1 + 0x24c + (int)sVar1,(int)*(short *)(iVar3 + 0x2e),
               (int)*(short *)(iVar3 + 0x30),*(undefined2 *)(iVar3 + 0x32),
               *(undefined2 *)(iVar3 + 0x34),0,*(undefined4 *)(param_1 + 8));
    CScaleItem_Reset(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x6c);
    uVar2 = CCtrl_ApplyTemplate(param_1 + 0x24c,&uStack_14);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0005a7da  addi -0x20,sp,sp
ram:0005a7de  st.w lp,0x1c[sp]
ram:0005a7e2  st.w r29,0x14[sp]
ram:0005a7e6  st.w r28,0x18[sp]
ram:0005a7ea  mov r7,r28
ram:0005a7ec  ld.w 0x4[r28],r17
ram:0005a7f0  mov 0xa,r15
ram:0005a7f2  st.w r17,0x248[r6]
ram:0005a7f6  ld.w 0x4[r28],r16
ram:0005a7fa  st.w r15,0xc[sp]
ram:0005a7fe  mov r6,r29
ram:0005a800  movea 0xc,sp,r7
ram:0005a804  st.w r16,0x10[sp]
ram:0005a808  jarl 0x0005a686,lp
ram:0005a80c  cmp r0,r10
ram:0005a80e  be 0x0005a8a4
ram:0005a810  ld.w 0x248[r29],r13
ram:0005a814  movea 0xa0,r29,r6
ram:0005a818  mov 0x8,r8
ram:0005a81a  movea 0x3a,r13,r7
ram:0005a81e  jarl 0x000a9e48,lp
ram:0005a822  ld.w 0x248[r29],r10
ram:0005a826  ld.w 0x278[r29],lp
ram:0005a82a  movea 0x24c,r29,r6
ram:0005a82e  ld.w 0x4[r28],r17
ram:0005a832  ld.bu 0x42[r10],r10
ram:0005a836  ld.h 0x50[lp],r14
ram:0005a83a  mov 0x1,r16
ram:0005a83c  movea 0x2e,r17,r15
ram:0005a840  cmp r0,r10
ram:0005a842  setfne r12
ram:0005a846  st.w r12,0x318[r29]
ram:0005a84a  st.w r15,0x10[sp]
ram:0005a84e  ld.h 0x2e[r17],r12
ram:0005a852  ld.h 0x30[r17],r11
ram:0005a856  ld.hu 0x32[r17],r10
ram:0005a85a  ld.hu 0x34[r17],r17
ram:0005a85e  st.w r16,0xc[sp]
ram:0005a862  st.w r0,0x4[sp]
ram:0005a866  st.w r17,0x0[sp]
ram:0005a86a  ld.w 0x8[r29],r16
ram:0005a86e  add r14,r6
ram:0005a870  mov r12,r7
ram:0005a872  st.w r16,0x8[sp]
ram:0005a876  ld.w 0x54[lp],r15
ram:0005a87a  mov 0x5a886,lp
ram:0005a880  mov r11,r8
ram:0005a882  mov r10,r9
ram:0005a884  jmp [r15]
ram:0005a886  movea 0x24c,r29,r6
ram:0005a88a  jarl 0x0005a666,lp
ram:0005a88e  ld.w 0x6c[r29],r10
ram:0005a892  movea 0x24c,r29,r6
ram:0005a896  movea 0xc,sp,r7
ram:0005a89a  st.w r10,0x2b8[r29]
ram:0005a89e  jarl 0x0004a8c2,lp
ram:0005a8a2  zxb r10
ram:0005a8a4  LAB_ram_0005a8a4: ld.w 0x18[sp],r28
ram:0005a8a8  ld.w 0x14[sp],r29
ram:0005a8ac  ld.w 0x1c[sp],lp
ram:0005a8b0  addi 0x20,sp,sp
ram:0005a8b4  jmp [lp]
*/

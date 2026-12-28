// CMainPageDriving_Setup @ ram:00095ffa  (584 bytes)

/* Same items as the board computer page, used for radio type 8 */

void CMainPageDriving_Setup(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = radio_type_bit3();
  if (((iVar1 == 0) || (iVar1 = radio_cfg3_bit0(), iVar1 == 0)) ||
     ((iVar1 = radio_cfg3_bit2(), iVar1 == 0 &&
      ((iVar1 = radio_cfg3_bit7(), iVar1 == 0 && (iVar1 = radio_cfg3_bit3(), iVar1 == 0)))))) {
    *(undefined1 *)(param_1 + 0xf0) = 0xf;
    CWodItem_SetAttribute(param_1 + 0xec,0);
    CWodItem_SetTwoBytesA(param_1 + 0xec,0xc,0x21);
    *(undefined1 *)(param_1 + 0xc) = 1;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0xec);
  }
  else {
    iVar1 = radio_cfg3_bit7();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0xf0) = 7;
    CWodItem_SetTwoBytesA(param_1 + 0xec,4,1);
    CWodItem_SetAttribute(param_1 + 0xec,uVar2);
    *(undefined1 *)(param_1 + 0x100) = 8;
    CWodItem_SetTwoBytesA(param_1 + 0xfc,4,2);
    CWodItem_SetAttribute(param_1 + 0xfc,uVar2);
    *(undefined1 *)(param_1 + 0x110) = 9;
    CWodItem_SetTwoBytesA(param_1 + 0x10c,4,3);
    CWodItem_SetAttribute(param_1 + 0x10c,uVar2);
    iVar1 = radio_cfg3_bit3();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0x120) = 10;
    CWodItem_SetTwoBytesA(param_1 + 0x11c,4,4);
    CWodItem_SetAttribute(param_1 + 0x11c,uVar2);
    *(undefined1 *)(param_1 + 0x130) = 0xb;
    CWodItem_SetTwoBytesA(param_1 + 300,4,5);
    CWodItem_SetAttribute(param_1 + 300,uVar2);
    *(undefined1 *)(param_1 + 0x140) = 0xc;
    CWodItem_SetTwoBytesA(param_1 + 0x13c,4,6);
    CWodItem_SetAttribute(param_1 + 0x13c,uVar2);
    iVar1 = radio_cfg3_bit2();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0x150) = 0xd;
    CWodItem_SetTwoBytesA(param_1 + 0x14c,4,8);
    CWodItem_SetAttribute(param_1 + 0x14c,uVar2);
    *(undefined1 *)(param_1 + 0x160) = 0xe;
    CWodItem_SetTwoBytesA(param_1 + 0x15c,4,9);
    CWodItem_SetAttribute(param_1 + 0x15c,uVar2);
    *(undefined1 *)(param_1 + 0x170) = 0xf;
    CWodItem_SetTwoBytesA(param_1 + 0x16c,4,10);
    CWodItem_SetAttribute(param_1 + 0x16c,uVar2);
    *(undefined1 *)(param_1 + 0xc) = 5;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0xec);
    CWodPage_AddItem(param_1,param_1 + 0xfc);
    CWodPage_AddItem(param_1,param_1 + 0x10c);
    CWodPage_AddItem(param_1,param_1 + 0x11c);
    CWodPage_AddItem(param_1,param_1 + 300);
    CWodPage_AddItem(param_1,param_1 + 0x13c);
    CWodPage_AddItem(param_1,param_1 + 0x14c);
    CWodPage_AddItem(param_1,param_1 + 0x15c);
    CWodPage_AddItem(param_1,param_1 + 0x16c);
  }
  return;
}


/* ---- disassembly ----
ram:00095ffa  add -0xc,sp
ram:00095ffc  st.w lp,0x8[sp]
ram:00096000  st.w r28,0x4[sp]
ram:00096004  st.w r29,0x0[sp]
ram:00096008  mov r6,r29
ram:0009600a  jarl 0x00039236,lp
ram:0009600e  cmp r0,r10
ram:00096010  bne 0x00096016
ram:00096012  jr 0x000961f4
ram:00096016  LAB_ram_00096016: jarl 0x000392c4,lp
ram:0009601a  cmp r0,r10
ram:0009601c  bne 0x00096022
ram:0009601e  jr 0x000961f4
ram:00096022  LAB_ram_00096022: jarl 0x000392de,lp
ram:00096026  cmp r0,r10
ram:00096028  bne 0x0009603e
ram:0009602a  jarl 0x000392f8,lp
ram:0009602e  cmp r0,r10
ram:00096030  bne 0x0009603e
ram:00096032  jarl 0x00039312,lp
ram:00096036  cmp r0,r10
ram:00096038  bne 0x0009603e
ram:0009603a  jr 0x000961f4
ram:0009603e  LAB_ram_0009603e: jarl 0x000392f8,lp
ram:00096042  cmp r0,r10
ram:00096044  be 0x0009604a
ram:00096046  mov 0x0,r10
ram:00096048  br 0x0009604e
ram:0009604a  LAB_ram_0009604a: movea 0x400,r0,r10
ram:0009604e  LAB_ram_0009604e: mov r10,r28
ram:00096050  mov 0x7,r17
ram:00096052  st.b r17,0xf0[r29]
ram:00096056  movea 0xec,r29,r6
ram:0009605a  mov 0x4,r7
ram:0009605c  mov 0x1,r8
ram:0009605e  jarl 0x0008a6f0,lp
ram:00096062  movea 0xec,r29,r6
ram:00096066  mov r28,r16
ram:00096068  mov r16,r7
ram:0009606a  jarl 0x0008a598,lp
ram:0009606e  mov 0x8,r15
ram:00096070  st.b r15,0x100[r29]
ram:00096074  movea 0xfc,r29,r6
ram:00096078  mov 0x4,r7
ram:0009607a  mov 0x2,r8
ram:0009607c  jarl 0x0008a6f0,lp
ram:00096080  movea 0xfc,r29,r6
ram:00096084  mov r28,r14
ram:00096086  mov r14,r7
ram:00096088  jarl 0x0008a598,lp
ram:0009608c  mov 0x9,r13
ram:0009608e  st.b r13,0x110[r29]
ram:00096092  movea 0x10c,r29,r6
ram:00096096  mov 0x4,r7
ram:00096098  mov 0x3,r8
ram:0009609a  jarl 0x0008a6f0,lp
ram:0009609e  movea 0x10c,r29,r6
ram:000960a2  mov r28,r12
ram:000960a4  mov r12,r7
ram:000960a6  jarl 0x0008a598,lp
ram:000960aa  jarl 0x00039312,lp
ram:000960ae  cmp r0,r10
ram:000960b0  be 0x000960b6
ram:000960b2  mov 0x0,r10
ram:000960b4  br 0x000960ba
ram:000960b6  LAB_ram_000960b6: movea 0x400,r0,r10
ram:000960ba  LAB_ram_000960ba: mov r10,r28
ram:000960bc  mov 0xa,r11
ram:000960be  st.b r11,0x120[r29]
ram:000960c2  movea 0x11c,r29,r6
ram:000960c6  mov 0x4,r7
ram:000960c8  mov 0x4,r8
ram:000960ca  jarl 0x0008a6f0,lp
ram:000960ce  movea 0x11c,r29,r6
ram:000960d2  mov r28,r10
ram:000960d4  mov r10,r7
ram:000960d6  jarl 0x0008a598,lp
ram:000960da  mov 0xb,r17
ram:000960dc  st.b r17,0x130[r29]
ram:000960e0  movea 0x12c,r29,r6
ram:000960e4  mov 0x4,r7
ram:000960e6  mov 0x5,r8
ram:000960e8  jarl 0x0008a6f0,lp
ram:000960ec  movea 0x12c,r29,r6
ram:000960f0  mov r28,r16
ram:000960f2  mov r16,r7
ram:000960f4  jarl 0x0008a598,lp
ram:000960f8  mov 0xc,r15
ram:000960fa  st.b r15,0x140[r29]
ram:000960fe  movea 0x13c,r29,r6
ram:00096102  mov 0x4,r7
ram:00096104  mov 0x6,r8
ram:00096106  jarl 0x0008a6f0,lp
ram:0009610a  movea 0x13c,r29,r6
ram:0009610e  mov r28,r14
ram:00096110  mov r14,r7
ram:00096112  jarl 0x0008a598,lp
ram:00096116  jarl 0x000392de,lp
ram:0009611a  cmp r0,r10
ram:0009611c  be 0x00096122
ram:0009611e  mov 0x0,r10
ram:00096120  br 0x00096126
ram:00096122  LAB_ram_00096122: movea 0x400,r0,r10
ram:00096126  LAB_ram_00096126: mov r10,r28
ram:00096128  mov 0xd,r13
ram:0009612a  st.b r13,0x150[r29]
ram:0009612e  movea 0x14c,r29,r6
ram:00096132  mov 0x4,r7
ram:00096134  mov 0x8,r8
ram:00096136  jarl 0x0008a6f0,lp
ram:0009613a  movea 0x14c,r29,r6
ram:0009613e  mov r28,r12
ram:00096140  mov r12,r7
ram:00096142  jarl 0x0008a598,lp
ram:00096146  mov 0xe,r11
ram:00096148  st.b r11,0x160[r29]
ram:0009614c  movea 0x15c,r29,r6
ram:00096150  mov 0x4,r7
ram:00096152  mov 0x9,r8
ram:00096154  jarl 0x0008a6f0,lp
ram:00096158  movea 0x15c,r29,r6
ram:0009615c  mov r28,r10
ram:0009615e  mov r10,r7
ram:00096160  jarl 0x0008a598,lp
ram:00096164  mov 0xf,r17
ram:00096166  st.b r17,0x170[r29]
ram:0009616a  movea 0x16c,r29,r6
ram:0009616e  mov 0x4,r7
ram:00096170  mov 0xa,r8
ram:00096172  jarl 0x0008a6f0,lp
ram:00096176  movea 0x16c,r29,r6
ram:0009617a  mov r28,r16
ram:0009617c  mov r16,r7
ram:0009617e  jarl 0x0008a598,lp
ram:00096182  mov 0x5,r15
ram:00096184  st.b r15,0xc[r29]
ram:00096188  mov r29,r6
ram:0009618a  mov 0x1,r7
ram:0009618c  jarl 0x0008daae,lp
ram:00096190  mov r29,r6
ram:00096192  mov 0x0,r7
ram:00096194  jarl 0x0008da96,lp
ram:00096198  mov r29,r6
ram:0009619a  movea 0xec,r29,r7
ram:0009619e  jarl 0x0008d89a,lp
ram:000961a2  mov r29,r6
ram:000961a4  movea 0xfc,r29,r7
ram:000961a8  jarl 0x0008d89a,lp
ram:000961ac  mov r29,r6
ram:000961ae  movea 0x10c,r29,r7
ram:000961b2  jarl 0x0008d89a,lp
ram:000961b6  mov r29,r6
ram:000961b8  movea 0x11c,r29,r7
ram:000961bc  jarl 0x0008d89a,lp
ram:000961c0  mov r29,r6
ram:000961c2  movea 0x12c,r29,r7
ram:000961c6  jarl 0x0008d89a,lp
ram:000961ca  mov r29,r6
ram:000961cc  movea 0x13c,r29,r7
ram:000961d0  jarl 0x0008d89a,lp
ram:000961d4  mov r29,r6
ram:000961d6  movea 0x14c,r29,r7
ram:000961da  jarl 0x0008d89a,lp
ram:000961de  mov r29,r6
ram:000961e0  movea 0x15c,r29,r7
ram:000961e4  jarl 0x0008d89a,lp
ram:000961e8  mov r29,r6
ram:000961ea  movea 0x16c,r29,r7
ram:000961ee  jarl 0x0008d89a,lp
ram:000961f2  br 0x00096232
ram:000961f4  LAB_ram_000961f4: mov 0xf,r14
ram:000961f6  st.b r14,0xf0[r29]
ram:000961fa  movea 0xec,r29,r6
ram:000961fe  mov 0x0,r7
ram:00096200  jarl 0x0008a598,lp
ram:00096204  movea 0xec,r29,r6
ram:00096208  mov 0xc,r7
ram:0009620a  movea 0x21,r0,r8
ram:0009620e  jarl 0x0008a6f0,lp
ram:00096212  mov 0x1,r13
ram:00096214  st.b r13,0xc[r29]
ram:00096218  mov r29,r6
ram:0009621a  mov 0x1,r7
ram:0009621c  jarl 0x0008daae,lp
ram:00096220  mov r29,r6
ram:00096222  mov 0x0,r7
ram:00096224  jarl 0x0008da96,lp
ram:00096228  mov r29,r6
ram:0009622a  movea 0xec,r29,r7
ram:0009622e  jarl 0x0008d89a,lp
ram:00096232  LAB_ram_00096232: ld.w 0x8[sp],lp
ram:00096236  ld.w 0x0[sp],r29
ram:0009623a  ld.w 0x4[sp],r28
ram:0009623e  add 0xc,sp
ram:00096240  jmp [lp]
*/

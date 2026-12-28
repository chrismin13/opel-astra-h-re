// CMainPageAudio_Setup @ ram:000940f0  (520 bytes)

/* Page 1 audio: icons of TA, TP, CD, RDS, items 7-17; inferred: read in the code, not tried in the
   emulator */

void CMainPageAudio_Setup(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xf0) = 7;
  CWodItem_SetAttribute(param_1 + 0xec,0);
  CWodItem_SetIconCode(param_1 + 0xec,0x80);
  iVar1 = cfg_e0_bit0();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x100) = 8;
    CWodItem_SetAttribute(param_1 + 0xfc,0);
    CWodItem_SetIconCode(param_1 + 0xfc,0x81);
  }
  else {
    *(undefined1 *)(param_1 + 0x100) = 8;
    CWodItem_SetAttribute(param_1 + 0xfc,0);
    CWodItem_SetIcon(param_1 + 0xfc,1,1);
  }
  *(undefined1 *)(param_1 + 0x110) = 9;
  CWodItem_SetAttribute(param_1 + 0x10c,0);
  CWodItem_SetIcon(param_1 + 0x10c,1,2);
  *(undefined1 *)(param_1 + 0x120) = 10;
  CWodItem_SetAttribute(param_1 + 0x11c,0);
  CWodItem_SetIcon(param_1 + 0x11c,2,0);
  *(undefined1 *)(param_1 + 0x130) = 0xb;
  CWodItem_SetAttribute(param_1 + 300,0);
  CWodItem_SetIconCode(param_1 + 300,0x83);
  *(undefined1 *)(param_1 + 0x140) = 0xc;
  CWodItem_SetAttribute(param_1 + 0x13c,0);
  CWodItem_SetIcon(param_1 + 0x13c,3,0);
  *(undefined1 *)(param_1 + 0x150) = 0xd;
  CWodItem_SetAttribute(param_1 + 0x14c,0);
  CWodItem_SetIconCode(param_1 + 0x14c,0x82);
  *(undefined1 *)(param_1 + 0x160) = 0xe;
  CWodItem_SetAttribute(param_1 + 0x15c,0);
  CWodItem_SetIcon(param_1 + 0x15c,1,0);
  *(undefined1 *)(param_1 + 0x170) = 0xf;
  CWodItem_SetAttribute(param_1 + 0x16c,0);
  CWodItem_SetTwoBytesA(param_1 + 0x16c,3,0x10);
  *(undefined1 *)(param_1 + 0x180) = 0x10;
  CWodItem_SetAttribute(param_1 + 0x17c,0);
  CWodItem_SetTwoBytesA(param_1 + 0x17c,3,0x12);
  *(undefined1 *)(param_1 + 400) = 0x11;
  CWodItem_SetAttribute(param_1 + 0x18c,0);
  CWodItem_SetTwoBytesA(param_1 + 0x18c,3,0x11);
  *(undefined1 *)(param_1 + 0xc) = 1;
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
  CWodPage_AddItem(param_1,param_1 + 0x17c);
  CWodPage_AddItem(param_1,param_1 + 0x18c);
  CWodPage_SetAttribute(param_1,7);
  return;
}


/* ---- disassembly ----
ram:000940f0  add -0x8,sp
ram:000940f2  st.w lp,0x4[sp]
ram:000940f6  st.w r29,0x0[sp]
ram:000940fa  mov r6,r29
ram:000940fc  mov 0x7,r17
ram:000940fe  st.b r17,0xf0[r29]
ram:00094102  movea 0xec,r29,r6
ram:00094106  mov 0x0,r7
ram:00094108  jarl 0x0008a598,lp
ram:0009410c  movea 0xec,r29,r6
ram:00094110  movea 0x80,r0,r7
ram:00094114  jarl 0x0008a734,lp
ram:00094118  jarl 0x000392aa,lp
ram:0009411c  cmp r0,r10
ram:0009411e  be 0x0009413e
ram:00094120  mov 0x8,r16
ram:00094122  st.b r16,0x100[r29]
ram:00094126  movea 0xfc,r29,r6
ram:0009412a  mov 0x0,r7
ram:0009412c  jarl 0x0008a598,lp
ram:00094130  movea 0xfc,r29,r6
ram:00094134  mov 0x1,r7
ram:00094136  mov 0x1,r8
ram:00094138  jarl 0x0008a712,lp
ram:0009413c  br 0x0009415a
ram:0009413e  LAB_ram_0009413e: mov 0x8,r15
ram:00094140  st.b r15,0x100[r29]
ram:00094144  movea 0xfc,r29,r6
ram:00094148  mov 0x0,r7
ram:0009414a  jarl 0x0008a598,lp
ram:0009414e  movea 0xfc,r29,r6
ram:00094152  movea 0x81,r0,r7
ram:00094156  jarl 0x0008a734,lp
ram:0009415a  LAB_ram_0009415a: mov 0x9,r14
ram:0009415c  st.b r14,0x110[r29]
ram:00094160  movea 0x10c,r29,r6
ram:00094164  mov 0x0,r7
ram:00094166  jarl 0x0008a598,lp
ram:0009416a  movea 0x10c,r29,r6
ram:0009416e  mov 0x1,r7
ram:00094170  mov 0x2,r8
ram:00094172  jarl 0x0008a712,lp
ram:00094176  mov 0xa,r13
ram:00094178  st.b r13,0x120[r29]
ram:0009417c  movea 0x11c,r29,r6
ram:00094180  mov 0x0,r7
ram:00094182  jarl 0x0008a598,lp
ram:00094186  movea 0x11c,r29,r6
ram:0009418a  mov 0x2,r7
ram:0009418c  mov 0x0,r8
ram:0009418e  jarl 0x0008a712,lp
ram:00094192  mov 0xb,r12
ram:00094194  st.b r12,0x130[r29]
ram:00094198  movea 0x12c,r29,r6
ram:0009419c  mov 0x0,r7
ram:0009419e  jarl 0x0008a598,lp
ram:000941a2  movea 0x12c,r29,r6
ram:000941a6  movea 0x83,r0,r7
ram:000941aa  jarl 0x0008a734,lp
ram:000941ae  mov 0xc,r11
ram:000941b0  st.b r11,0x140[r29]
ram:000941b4  movea 0x13c,r29,r6
ram:000941b8  mov 0x0,r7
ram:000941ba  jarl 0x0008a598,lp
ram:000941be  movea 0x13c,r29,r6
ram:000941c2  mov 0x3,r7
ram:000941c4  mov 0x0,r8
ram:000941c6  jarl 0x0008a712,lp
ram:000941ca  mov 0xd,r10
ram:000941cc  st.b r10,0x150[r29]
ram:000941d0  movea 0x14c,r29,r6
ram:000941d4  mov 0x0,r7
ram:000941d6  jarl 0x0008a598,lp
ram:000941da  movea 0x14c,r29,r6
ram:000941de  movea 0x82,r0,r7
ram:000941e2  jarl 0x0008a734,lp
ram:000941e6  mov 0xe,r17
ram:000941e8  st.b r17,0x160[r29]
ram:000941ec  movea 0x15c,r29,r6
ram:000941f0  mov 0x0,r7
ram:000941f2  jarl 0x0008a598,lp
ram:000941f6  movea 0x15c,r29,r6
ram:000941fa  mov 0x1,r7
ram:000941fc  mov 0x0,r8
ram:000941fe  jarl 0x0008a712,lp
ram:00094202  mov 0xf,r16
ram:00094204  st.b r16,0x170[r29]
ram:00094208  movea 0x16c,r29,r6
ram:0009420c  mov 0x0,r7
ram:0009420e  jarl 0x0008a598,lp
ram:00094212  movea 0x16c,r29,r6
ram:00094216  mov 0x3,r7
ram:00094218  movea 0x10,r0,r8
ram:0009421c  jarl 0x0008a6f0,lp
ram:00094220  movea 0x10,r0,r15
ram:00094224  st.b r15,0x180[r29]
ram:00094228  movea 0x17c,r29,r6
ram:0009422c  mov 0x0,r7
ram:0009422e  jarl 0x0008a598,lp
ram:00094232  movea 0x17c,r29,r6
ram:00094236  mov 0x3,r7
ram:00094238  movea 0x12,r0,r8
ram:0009423c  jarl 0x0008a6f0,lp
ram:00094240  movea 0x11,r0,r14
ram:00094244  st.b r14,0x190[r29]
ram:00094248  movea 0x18c,r29,r6
ram:0009424c  mov 0x0,r7
ram:0009424e  jarl 0x0008a598,lp
ram:00094252  movea 0x18c,r29,r6
ram:00094256  mov 0x3,r7
ram:00094258  movea 0x11,r0,r8
ram:0009425c  jarl 0x0008a6f0,lp
ram:00094260  mov 0x1,r13
ram:00094262  st.b r13,0xc[r29]
ram:00094266  mov r29,r6
ram:00094268  mov 0x1,r7
ram:0009426a  jarl 0x0008daae,lp
ram:0009426e  mov r29,r6
ram:00094270  mov 0x0,r7
ram:00094272  jarl 0x0008da96,lp
ram:00094276  mov r29,r6
ram:00094278  movea 0xec,r29,r7
ram:0009427c  jarl 0x0008d89a,lp
ram:00094280  mov r29,r6
ram:00094282  movea 0xfc,r29,r7
ram:00094286  jarl 0x0008d89a,lp
ram:0009428a  mov r29,r6
ram:0009428c  movea 0x10c,r29,r7
ram:00094290  jarl 0x0008d89a,lp
ram:00094294  mov r29,r6
ram:00094296  movea 0x11c,r29,r7
ram:0009429a  jarl 0x0008d89a,lp
ram:0009429e  mov r29,r6
ram:000942a0  movea 0x12c,r29,r7
ram:000942a4  jarl 0x0008d89a,lp
ram:000942a8  mov r29,r6
ram:000942aa  movea 0x13c,r29,r7
ram:000942ae  jarl 0x0008d89a,lp
ram:000942b2  mov r29,r6
ram:000942b4  movea 0x14c,r29,r7
ram:000942b8  jarl 0x0008d89a,lp
ram:000942bc  mov r29,r6
ram:000942be  movea 0x15c,r29,r7
ram:000942c2  jarl 0x0008d89a,lp
ram:000942c6  mov r29,r6
ram:000942c8  movea 0x16c,r29,r7
ram:000942cc  jarl 0x0008d89a,lp
ram:000942d0  mov r29,r6
ram:000942d2  movea 0x17c,r29,r7
ram:000942d6  jarl 0x0008d89a,lp
ram:000942da  mov r29,r6
ram:000942dc  movea 0x18c,r29,r7
ram:000942e0  jarl 0x0008d89a,lp
ram:000942e4  mov r29,r6
ram:000942e6  mov 0x7,r7
ram:000942e8  jarl 0x0008dace,lp
ram:000942ec  ld.w 0x4[sp],lp
ram:000942f0  ld.w 0x0[sp],r29
ram:000942f4  add 0x8,sp
ram:000942f6  jmp [lp]
*/

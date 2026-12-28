// CMainPageNavi_ctor @ ram:00093f1a  (814 bytes)

/* Page 4 navigation; inferred: read in the code, not tried in the emulator */

undefined4 * CMainPageNavi_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x15c), param_1 != (undefined4 *)0x0)) {
    CMainPage_ctor(param_1);
    *param_1 = &CMainPageNavi_vt;
    param_1[0x3b] = &CMainPageNaviItem_vt;
    param_1[0x3b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0xf1) = 0;
    *(undefined2 *)((int)param_1 + 0xf2) = 0;
    *(undefined1 *)(param_1 + 0x3d) = 1;
    param_1[0x3b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3e) = 0;
    *(undefined1 *)((int)param_1 + 0xf9) = 0;
    param_1[0x3f] = &CMainPageNaviItem_vt;
    param_1[0x3f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x40) = 0;
    *(undefined1 *)((int)param_1 + 0x101) = 0;
    *(undefined2 *)((int)param_1 + 0x102) = 0;
    *(undefined1 *)(param_1 + 0x41) = 1;
    param_1[0x3f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined1 *)((int)param_1 + 0x109) = 0;
    param_1[0x43] = &CMainPageNaviItem_vt;
    param_1[0x43] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined1 *)((int)param_1 + 0x111) = 0;
    *(undefined2 *)((int)param_1 + 0x112) = 0;
    *(undefined1 *)(param_1 + 0x45) = 1;
    param_1[0x43] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x46) = 0;
    *(undefined1 *)((int)param_1 + 0x119) = 0;
    param_1[0x47] = &CMainPageNaviItem_vt;
    param_1[0x47] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined1 *)((int)param_1 + 0x121) = 0;
    *(undefined2 *)((int)param_1 + 0x122) = 0;
    *(undefined1 *)(param_1 + 0x49) = 1;
    param_1[0x47] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    *(undefined1 *)((int)param_1 + 0x129) = 0;
    param_1[0x4b] = &CMainPageNaviItem_vt;
    param_1[0x4b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)((int)param_1 + 0x131) = 0;
    *(undefined2 *)((int)param_1 + 0x132) = 0;
    *(undefined1 *)(param_1 + 0x4d) = 1;
    param_1[0x4b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4e) = 0;
    *(undefined1 *)((int)param_1 + 0x139) = 0;
    param_1[0x4f] = &CMainPageNaviItem_vt;
    param_1[0x4f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    *(undefined2 *)((int)param_1 + 0x142) = 0;
    *(undefined1 *)(param_1 + 0x51) = 1;
    param_1[0x4f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x52) = 0;
    *(undefined1 *)((int)param_1 + 0x149) = 0;
    param_1[0x53] = &CMainPageNaviItem_vt;
    param_1[0x53] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x54) = 0;
    *(undefined1 *)((int)param_1 + 0x151) = 0;
    *(undefined2 *)((int)param_1 + 0x152) = 0;
    *(undefined1 *)(param_1 + 0x55) = 1;
    param_1[0x53] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x56) = 0;
    *(undefined1 *)((int)param_1 + 0x159) = 0;
    *(undefined1 *)(param_1 + 0x3c) = 7;
    CWodItem_SetAttribute(param_1 + 0x3b,0);
    CWodItem_SetTwoBytesA(param_1 + 0x3b,9,0x33);
    *(undefined1 *)(param_1 + 0x40) = 8;
    CWodItem_SetAttribute(param_1 + 0x3f,0);
    CWodItem_SetIconCode(param_1 + 0x3f,0xb0);
    *(undefined1 *)(param_1 + 0x44) = 9;
    CWodItem_SetAttribute(param_1 + 0x43,0);
    CWodItem_SetIconCode(param_1 + 0x43,0xb1);
    *(undefined1 *)(param_1 + 0x48) = 10;
    CWodItem_SetAttribute(param_1 + 0x47,0);
    CWodItem_SetIcon(param_1 + 0x47,0x31,0);
    *(undefined1 *)(param_1 + 0x4c) = 0xb;
    CWodItem_SetAttribute(param_1 + 0x4b,0);
    CWodItem_SetIcon(param_1 + 0x4b,0x32,0);
    *(undefined1 *)(param_1 + 0x50) = 0xc;
    CWodItem_SetAttribute(param_1 + 0x4f,0);
    CWodItem_SetTwoBytesA(param_1 + 0x4f,9,0x31);
    *(undefined1 *)(param_1 + 0x54) = 0xd;
    CWodItem_SetAttribute(param_1 + 0x53,0);
    CWodItem_SetTwoBytesA(param_1 + 0x53,9,0x33);
    *(undefined1 *)(param_1 + 3) = 4;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0x3b);
    CWodPage_AddItem(param_1,param_1 + 0x3f);
    CWodPage_AddItem(param_1,param_1 + 0x43);
    CWodPage_AddItem(param_1,param_1 + 0x47);
    CWodPage_AddItem(param_1,param_1 + 0x4b);
    CWodPage_AddItem(param_1,param_1 + 0x4f);
    CWodPage_AddItem(param_1,param_1 + 0x53);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00093f1a  add -0x8,sp
ram:00093f1c  st.w lp,0x4[sp]
ram:00093f20  st.w r29,0x0[sp]
ram:00093f24  mov r6,r29
ram:00093f26  cmp r0,r29
ram:00093f28  bne 0x00093f3e
ram:00093f2a  movea 0x15c,r0,r6
ram:00093f2e  jarl 0x000afbec,lp
ram:00093f32  mov r10,r11
ram:00093f34  mov r11,r29
ram:00093f36  cmp r0,r29
ram:00093f38  bne 0x00093f3e
ram:00093f3a  jr 0x00094238
ram:00093f3e  LAB_ram_00093f3e: mov r29,r6
ram:00093f40  jarl 0x00093328,lp
ram:00093f44  mov 0xd53a4,r17
ram:00093f4a  st.w r17,0x0[r29]
ram:00093f4e  mov 0xd538c,r16
ram:00093f54  st.w r16,0xec[r29]
ram:00093f58  mov 0xd42b0,r15
ram:00093f5e  st.w r15,0xec[r29]
ram:00093f62  st.b r0,0xf0[r29]
ram:00093f66  st.b r0,0xf1[r29]
ram:00093f6a  st.h r0,0xf2[r29]
ram:00093f6e  mov 0x1,r14
ram:00093f70  st.b r14,0xf4[r29]
ram:00093f74  mov 0xd42f0,r13
ram:00093f7a  st.w r13,0xec[r29]
ram:00093f7e  st.b r0,0xf8[r29]
ram:00093f82  movea 0xf8,r29,r11
ram:00093f86  addi 0x1,r11,r12
ram:00093f8a  st.b r0,0x0[r12]
ram:00093f8e  mov 0xd538c,r10
ram:00093f94  st.w r10,0xfc[r29]
ram:00093f98  mov 0xd42b0,r17
ram:00093f9e  st.w r17,0xfc[r29]
ram:00093fa2  st.b r0,0x100[r29]
ram:00093fa6  st.b r0,0x101[r29]
ram:00093faa  st.h r0,0x102[r29]
ram:00093fae  mov 0x1,r16
ram:00093fb0  st.b r16,0x104[r29]
ram:00093fb4  mov 0xd42f0,r15
ram:00093fba  st.w r15,0xfc[r29]
ram:00093fbe  st.b r0,0x108[r29]
ram:00093fc2  movea 0x108,r29,r13
ram:00093fc6  addi 0x1,r13,r14
ram:00093fca  st.b r0,0x0[r14]
ram:00093fce  mov 0xd538c,r12
ram:00093fd4  st.w r12,0x10c[r29]
ram:00093fd8  mov 0xd42b0,r11
ram:00093fde  st.w r11,0x10c[r29]
ram:00093fe2  st.b r0,0x110[r29]
ram:00093fe6  st.b r0,0x111[r29]
ram:00093fea  st.h r0,0x112[r29]
ram:00093fee  mov 0x1,r10
ram:00093ff0  st.b r10,0x114[r29]
ram:00093ff4  mov 0xd42f0,r17
ram:00093ffa  st.w r17,0x10c[r29]
ram:00093ffe  st.b r0,0x118[r29]
ram:00094002  movea 0x118,r29,r15
ram:00094006  addi 0x1,r15,r16
ram:0009400a  st.b r0,0x0[r16]
ram:0009400e  mov 0xd538c,r14
ram:00094014  st.w r14,0x11c[r29]
ram:00094018  mov 0xd42b0,r13
ram:0009401e  st.w r13,0x11c[r29]
ram:00094022  st.b r0,0x120[r29]
ram:00094026  st.b r0,0x121[r29]
ram:0009402a  st.h r0,0x122[r29]
ram:0009402e  mov 0x1,r12
ram:00094030  st.b r12,0x124[r29]
ram:00094034  mov 0xd42f0,r11
ram:0009403a  st.w r11,0x11c[r29]
ram:0009403e  st.b r0,0x128[r29]
ram:00094042  movea 0x128,r29,r17
ram:00094046  addi 0x1,r17,r10
ram:0009404a  st.b r0,0x0[r10]
ram:0009404e  mov 0xd538c,r16
ram:00094054  st.w r16,0x12c[r29]
ram:00094058  mov 0xd42b0,r15
ram:0009405e  st.w r15,0x12c[r29]
ram:00094062  st.b r0,0x130[r29]
ram:00094066  st.b r0,0x131[r29]
ram:0009406a  st.h r0,0x132[r29]
ram:0009406e  mov 0x1,r14
ram:00094070  st.b r14,0x134[r29]
ram:00094074  mov 0xd42f0,r13
ram:0009407a  st.w r13,0x12c[r29]
ram:0009407e  st.b r0,0x138[r29]
ram:00094082  movea 0x138,r29,r11
ram:00094086  addi 0x1,r11,r12
ram:0009408a  st.b r0,0x0[r12]
ram:0009408e  mov 0xd538c,r10
ram:00094094  st.w r10,0x13c[r29]
ram:00094098  mov 0xd42b0,r17
ram:0009409e  st.w r17,0x13c[r29]
ram:000940a2  st.b r0,0x140[r29]
ram:000940a6  st.b r0,0x141[r29]
ram:000940aa  st.h r0,0x142[r29]
ram:000940ae  mov 0x1,r16
ram:000940b0  st.b r16,0x144[r29]
ram:000940b4  mov 0xd42f0,r15
ram:000940ba  st.w r15,0x13c[r29]
ram:000940be  st.b r0,0x148[r29]
ram:000940c2  movea 0x148,r29,r13
ram:000940c6  addi 0x1,r13,r14
ram:000940ca  st.b r0,0x0[r14]
ram:000940ce  mov 0xd538c,r12
ram:000940d4  st.w r12,0x14c[r29]
ram:000940d8  mov 0xd42b0,r11
ram:000940de  st.w r11,0x14c[r29]
ram:000940e2  st.b r0,0x150[r29]
ram:000940e6  st.b r0,0x151[r29]
ram:000940ea  st.h r0,0x152[r29]
ram:000940ee  mov 0x1,r10
ram:000940f0  st.b r10,0x154[r29]
ram:000940f4  mov 0xd42f0,r17
ram:000940fa  st.w r17,0x14c[r29]
ram:000940fe  st.b r0,0x158[r29]
ram:00094102  movea 0x158,r29,r15
ram:00094106  addi 0x1,r15,r16
ram:0009410a  st.b r0,0x0[r16]
ram:0009410e  mov 0x7,r14
ram:00094110  st.b r14,0xf0[r29]
ram:00094114  movea 0xec,r29,r6
ram:00094118  mov 0x0,r7
ram:0009411a  jarl 0x00089aea,lp
ram:0009411e  movea 0xec,r29,r6
ram:00094122  mov 0x9,r7
ram:00094124  movea 0x33,r0,r8
ram:00094128  jarl 0x00089c42,lp
ram:0009412c  mov 0x8,r13
ram:0009412e  st.b r13,0x100[r29]
ram:00094132  movea 0xfc,r29,r6
ram:00094136  mov 0x0,r7
ram:00094138  jarl 0x00089aea,lp
ram:0009413c  movea 0xfc,r29,r6
ram:00094140  movea 0xb0,r0,r7
ram:00094144  jarl 0x00089c86,lp
ram:00094148  mov 0x9,r12
ram:0009414a  st.b r12,0x110[r29]
ram:0009414e  movea 0x10c,r29,r6
ram:00094152  mov 0x0,r7
ram:00094154  jarl 0x00089aea,lp
ram:00094158  movea 0x10c,r29,r6
ram:0009415c  movea 0xb1,r0,r7
ram:00094160  jarl 0x00089c86,lp
ram:00094164  mov 0xa,r11
ram:00094166  st.b r11,0x120[r29]
ram:0009416a  movea 0x11c,r29,r6
ram:0009416e  mov 0x0,r7
ram:00094170  jarl 0x00089aea,lp
ram:00094174  movea 0x11c,r29,r6
ram:00094178  movea 0x31,r0,r7
ram:0009417c  mov 0x0,r8
ram:0009417e  jarl 0x00089c64,lp
ram:00094182  mov 0xb,r10
ram:00094184  st.b r10,0x130[r29]
ram:00094188  movea 0x12c,r29,r6
ram:0009418c  mov 0x0,r7
ram:0009418e  jarl 0x00089aea,lp
ram:00094192  movea 0x12c,r29,r6
ram:00094196  movea 0x32,r0,r7
ram:0009419a  mov 0x0,r8
ram:0009419c  jarl 0x00089c64,lp
ram:000941a0  mov 0xc,r17
ram:000941a2  st.b r17,0x140[r29]
ram:000941a6  movea 0x13c,r29,r6
ram:000941aa  mov 0x0,r7
ram:000941ac  jarl 0x00089aea,lp
ram:000941b0  movea 0x13c,r29,r6
ram:000941b4  mov 0x9,r7
ram:000941b6  movea 0x31,r0,r8
ram:000941ba  jarl 0x00089c42,lp
ram:000941be  mov 0xd,r16
ram:000941c0  st.b r16,0x150[r29]
ram:000941c4  movea 0x14c,r29,r6
ram:000941c8  mov 0x0,r7
ram:000941ca  jarl 0x00089aea,lp
ram:000941ce  movea 0x14c,r29,r6
ram:000941d2  mov 0x9,r7
ram:000941d4  movea 0x33,r0,r8
ram:000941d8  jarl 0x00089c42,lp
ram:000941dc  mov 0x4,r15
ram:000941de  st.b r15,0xc[r29]
ram:000941e2  mov r29,r6
ram:000941e4  mov 0x1,r7
ram:000941e6  jarl 0x0008d000,lp
ram:000941ea  mov r29,r6
ram:000941ec  mov 0x0,r7
ram:000941ee  jarl 0x0008cfe8,lp
ram:000941f2  mov r29,r6
ram:000941f4  movea 0xec,r29,r7
ram:000941f8  jarl 0x0008cdec,lp
ram:000941fc  mov r29,r6
ram:000941fe  movea 0xfc,r29,r7
ram:00094202  jarl 0x0008cdec,lp
ram:00094206  mov r29,r6
ram:00094208  movea 0x10c,r29,r7
ram:0009420c  jarl 0x0008cdec,lp
ram:00094210  mov r29,r6
ram:00094212  movea 0x11c,r29,r7
ram:00094216  jarl 0x0008cdec,lp
ram:0009421a  mov r29,r6
ram:0009421c  movea 0x12c,r29,r7
ram:00094220  jarl 0x0008cdec,lp
ram:00094224  mov r29,r6
ram:00094226  movea 0x13c,r29,r7
ram:0009422a  jarl 0x0008cdec,lp
ram:0009422e  mov r29,r6
ram:00094230  movea 0x14c,r29,r7
ram:00094234  jarl 0x0008cdec,lp
ram:00094238  LAB_ram_00094238: mov r29,r11
ram:0009423a  mov r11,r10
ram:0009423c  ld.w 0x4[sp],lp
ram:00094240  ld.w 0x0[sp],r29
ram:00094244  add 0x8,sp
ram:00094246  jmp [lp]
*/

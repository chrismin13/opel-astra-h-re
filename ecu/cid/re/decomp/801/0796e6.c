// CBcMainMenu_ctor @ ram:000796e6  (624 bytes)

/* Entries BC 1, BC 2, Timer, Tyres */

undefined4 * CBcMainMenu_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x494), param_1 != (undefined4 *)0x0)) {
    CWodMenu_ctor(param_1);
    *param_1 = &CBcMainMenu_vt;
    memzero(param_1 + 9,0x110);
    param_1[9] = &CBcListItem_vt;
    param_1[9] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0x29) = 0;
    *(undefined2 *)((int)param_1 + 0x2a) = 0;
    *(undefined1 *)(param_1 + 0xb) = 1;
    param_1[9] = &CWodTextItem_vt;
    param_1[9] = &CWodMenuEntry_vt;
    param_1[0x4d] = 0;
    param_1[0x4e] = 0;
    param_1[9] = &CBcSubmenuItem_vt;
    memzero(param_1 + 0x4f,0x110);
    param_1[0x4f] = &CBcListItem_vt;
    param_1[0x4f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    *(undefined2 *)((int)param_1 + 0x142) = 0;
    *(undefined1 *)(param_1 + 0x51) = 1;
    param_1[0x4f] = &CWodTextItem_vt;
    param_1[0x4f] = &CWodMenuEntry_vt;
    param_1[0x93] = 0;
    param_1[0x94] = 0;
    param_1[0x4f] = &CBcSubmenuItem_vt;
    memzero(param_1 + 0x95,0x110);
    param_1[0x95] = &CBcListItem_vt;
    param_1[0x95] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x96) = 0;
    *(undefined1 *)((int)param_1 + 0x259) = 0;
    *(undefined2 *)((int)param_1 + 0x25a) = 0;
    *(undefined1 *)(param_1 + 0x97) = 1;
    param_1[0x95] = &CWodTextItem_vt;
    param_1[0x95] = &CWodMenuEntry_vt;
    param_1[0xd9] = 0;
    param_1[0xda] = 0;
    param_1[0x95] = &CBcSubmenuItem_vt;
    memzero(param_1 + 0xdb,0x110);
    param_1[0xdb] = &CBcListItem_vt;
    param_1[0xdb] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)((int)param_1 + 0x371) = 0;
    *(undefined2 *)((int)param_1 + 0x372) = 0;
    *(undefined1 *)(param_1 + 0xdd) = 1;
    param_1[0xdb] = &CWodTextItem_vt;
    param_1[0xdb] = &CWodMenuEntry_vt;
    param_1[0x11f] = 0;
    param_1[0x120] = 0;
    param_1[0xdb] = &CBcSubmenuItem_vt;
    *(undefined1 *)(param_1 + 10) = 1;
    CWodTextItem_SetTextId(param_1 + 9,0x84);
    param_1[0x4e] = param_1;
    *(undefined1 *)(param_1 + 0x50) = 2;
    CWodTextItem_SetTextId(param_1 + 0x4f,0x85);
    param_1[0x94] = param_1;
    *(undefined1 *)(param_1 + 0x96) = 3;
    CWodTextItem_SetTextId(param_1 + 0x95,2);
    param_1[0xda] = param_1;
    *(undefined1 *)(param_1 + 0xdc) = 4;
    CWodTextItem_SetTextId(param_1 + 0xdb,3);
    param_1[0x120] = param_1;
    *(undefined1 *)((int)param_1 + 7) = 1;
    menu_set_cursor(param_1,1);
    CWodMenu_SetAttribute(param_1,0x100);
    CWodMenu_AddEntry(param_1,param_1 + 9);
    CWodMenu_AddEntry(param_1,param_1 + 0x4f);
    CWodMenu_AddEntry(param_1,param_1 + 0x95);
    CWodMenu_AddEntry(param_1,param_1 + 0xdb);
    param_1[0x121] = param_1 + 9;
    param_1[0x122] = param_1 + 0x4f;
    param_1[0x123] = param_1 + 0x95;
    param_1[0x124] = param_1 + 0xdb;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000796e6  add -0x8,sp
ram:000796e8  st.w lp,0x4[sp]
ram:000796ec  st.w r29,0x0[sp]
ram:000796f0  mov r6,r29
ram:000796f2  cmp r0,r29
ram:000796f4  bne 0x0007970a
ram:000796f6  movea 0x494,r0,r6
ram:000796fa  jarl 0x000b0a9c,lp
ram:000796fe  mov r10,r11
ram:00079700  mov r11,r29
ram:00079702  cmp r0,r29
ram:00079704  bne 0x0007970a
ram:00079706  jr 0x00079946
ram:0007970a  LAB_ram_0007970a: mov r29,r6
ram:0007970c  jarl 0x0008ced8,lp
ram:00079710  mov 0xd195c,r17
ram:00079716  st.w r17,0x0[r29]
ram:0007971a  movea 0x24,r29,r6
ram:0007971e  movea 0x110,r0,r7
ram:00079722  jarl 0x000b0b1a,lp
ram:00079726  mov 0xd18fc,r16
ram:0007972c  st.w r16,0x24[r29]
ram:00079730  mov 0xd5440,r15
ram:00079736  st.w r15,0x24[r29]
ram:0007973a  st.b r0,0x28[r29]
ram:0007973e  st.b r0,0x29[r29]
ram:00079742  st.h r0,0x2a[r29]
ram:00079746  mov 0x1,r14
ram:00079748  st.b r14,0x2c[r29]
ram:0007974c  mov 0xd5540,r13
ram:00079752  st.w r13,0x24[r29]
ram:00079756  mov 0xd55d0,r12
ram:0007975c  st.w r12,0x24[r29]
ram:00079760  st.w r0,0x134[r29]
ram:00079764  st.w r0,0x138[r29]
ram:00079768  mov 0xd1914,r11
ram:0007976e  st.w r11,0x24[r29]
ram:00079772  movea 0x13c,r29,r6
ram:00079776  movea 0x110,r0,r7
ram:0007977a  jarl 0x000b0b1a,lp
ram:0007977e  mov 0xd18fc,r10
ram:00079784  st.w r10,0x13c[r29]
ram:00079788  mov 0xd5440,r17
ram:0007978e  st.w r17,0x13c[r29]
ram:00079792  st.b r0,0x140[r29]
ram:00079796  st.b r0,0x141[r29]
ram:0007979a  st.h r0,0x142[r29]
ram:0007979e  mov 0x1,r16
ram:000797a0  st.b r16,0x144[r29]
ram:000797a4  mov 0xd5540,r15
ram:000797aa  st.w r15,0x13c[r29]
ram:000797ae  mov 0xd55d0,r14
ram:000797b4  st.w r14,0x13c[r29]
ram:000797b8  st.w r0,0x24c[r29]
ram:000797bc  st.w r0,0x250[r29]
ram:000797c0  mov 0xd1914,r13
ram:000797c6  st.w r13,0x13c[r29]
ram:000797ca  movea 0x254,r29,r6
ram:000797ce  movea 0x110,r0,r7
ram:000797d2  jarl 0x000b0b1a,lp
ram:000797d6  mov 0xd18fc,r12
ram:000797dc  st.w r12,0x254[r29]
ram:000797e0  mov 0xd5440,r11
ram:000797e6  st.w r11,0x254[r29]
ram:000797ea  st.b r0,0x258[r29]
ram:000797ee  st.b r0,0x259[r29]
ram:000797f2  st.h r0,0x25a[r29]
ram:000797f6  mov 0x1,r10
ram:000797f8  st.b r10,0x25c[r29]
ram:000797fc  mov 0xd5540,r17
ram:00079802  st.w r17,0x254[r29]
ram:00079806  mov 0xd55d0,r16
ram:0007980c  st.w r16,0x254[r29]
ram:00079810  st.w r0,0x364[r29]
ram:00079814  st.w r0,0x368[r29]
ram:00079818  mov 0xd1914,r15
ram:0007981e  st.w r15,0x254[r29]
ram:00079822  movea 0x36c,r29,r6
ram:00079826  movea 0x110,r0,r7
ram:0007982a  jarl 0x000b0b1a,lp
ram:0007982e  mov 0xd18fc,r14
ram:00079834  st.w r14,0x36c[r29]
ram:00079838  mov 0xd5440,r13
ram:0007983e  st.w r13,0x36c[r29]
ram:00079842  st.b r0,0x370[r29]
ram:00079846  st.b r0,0x371[r29]
ram:0007984a  st.h r0,0x372[r29]
ram:0007984e  mov 0x1,r12
ram:00079850  st.b r12,0x374[r29]
ram:00079854  mov 0xd5540,r11
ram:0007985a  st.w r11,0x36c[r29]
ram:0007985e  mov 0xd55d0,r10
ram:00079864  st.w r10,0x36c[r29]
ram:00079868  st.w r0,0x47c[r29]
ram:0007986c  st.w r0,0x480[r29]
ram:00079870  mov 0xd1914,r17
ram:00079876  st.w r17,0x36c[r29]
ram:0007987a  mov 0x1,r16
ram:0007987c  st.b r16,0x28[r29]
ram:00079880  movea 0x24,r29,r6
ram:00079884  movea 0x84,r0,r7
ram:00079888  jarl 0x0008a810,lp
ram:0007988c  st.w r29,0x138[r29]
ram:00079890  mov 0x2,r15
ram:00079892  st.b r15,0x140[r29]
ram:00079896  movea 0x13c,r29,r6
ram:0007989a  movea 0x85,r0,r7
ram:0007989e  jarl 0x0008a810,lp
ram:000798a2  st.w r29,0x250[r29]
ram:000798a6  mov 0x3,r14
ram:000798a8  st.b r14,0x258[r29]
ram:000798ac  movea 0x254,r29,r6
ram:000798b0  mov 0x2,r7
ram:000798b2  jarl 0x0008a810,lp
ram:000798b6  st.w r29,0x368[r29]
ram:000798ba  mov 0x4,r13
ram:000798bc  st.b r13,0x370[r29]
ram:000798c0  movea 0x36c,r29,r6
ram:000798c4  mov 0x3,r7
ram:000798c6  jarl 0x0008a810,lp
ram:000798ca  st.w r29,0x480[r29]
ram:000798ce  mov 0x1,r12
ram:000798d0  st.b r12,0x7[r29]
ram:000798d4  mov r29,r6
ram:000798d6  mov 0x1,r7
ram:000798d8  jarl 0x0008cf94,lp
ram:000798dc  mov r29,r6
ram:000798de  movea 0x100,r0,r7
ram:000798e2  jarl 0x0008cf7c,lp
ram:000798e6  mov r29,r6
ram:000798e8  movea 0x24,r29,r7
ram:000798ec  jarl 0x0008cf4a,lp
ram:000798f0  mov r29,r6
ram:000798f2  movea 0x13c,r29,r7
ram:000798f6  jarl 0x0008cf4a,lp
ram:000798fa  mov r29,r6
ram:000798fc  movea 0x254,r29,r7
ram:00079900  jarl 0x0008cf4a,lp
ram:00079904  mov r29,r6
ram:00079906  movea 0x36c,r29,r7
ram:0007990a  jarl 0x0008cf4a,lp
ram:0007990e  movea 0x24,r29,r11
ram:00079912  st.w r11,0x484[r29]
ram:00079916  movea 0x484,r29,r17
ram:0007991a  addi 0x4,r17,r10
ram:0007991e  movea 0x13c,r29,r16
ram:00079922  st.w r16,0x0[r10]
ram:00079926  movea 0x484,r29,r14
ram:0007992a  addi 0x8,r14,r15
ram:0007992e  movea 0x254,r29,r13
ram:00079932  st.w r13,0x0[r15]
ram:00079936  movea 0x484,r29,r11
ram:0007993a  addi 0xc,r11,r12
ram:0007993e  movea 0x36c,r29,r10
ram:00079942  st.w r10,0x0[r12]
ram:00079946  LAB_ram_00079946: mov r29,r11
ram:00079948  mov r11,r10
ram:0007994a  ld.w 0x4[sp],lp
ram:0007994e  ld.w 0x0[sp],r29
ram:00079952  add 0x8,sp
ram:00079954  jmp [lp]
*/

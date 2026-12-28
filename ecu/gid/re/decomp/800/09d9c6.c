// FUN_ram_0009d9c6 @ ram:0009d9c6  (424 bytes)

void FUN_ram_0009d9c6(int param_1)

{
  FUN_ram_0008b558(param_1 + 0x1268,0x21,0);
  *(undefined1 *)(param_1 + 0x1278) = 1;
  *(undefined1 *)(param_1 + 0x1279) = 0xd;
  FUN_ram_0008b3de(param_1 + 0x1490,0);
  FUN_ram_0008b536(param_1 + 0x1490,0xd,2);
  FUN_ram_0008bce6(param_1 + 0x1490,L"Audio SettingsSystemAudio",0xe);
  *(undefined1 *)(param_1 + 0x1280) = 4;
  FUN_ram_0008b3de(param_1 + 0x127c,0);
  FUN_ram_0008b536(param_1 + 0x127c,0xc,0x20);
  *(undefined4 *)(param_1 + 0x148c) = 2000;
  FUN_ram_0009d170(param_1 + 0x37c);
  FUN_ram_0009d47c(param_1 + 0xaac);
  *(undefined1 *)(param_1 + 0x11e8) = 0x16;
  FUN_ram_0008e8dc(param_1 + 0x11dc,0);
  *(undefined1 *)(param_1 + 4) = 0xd;
  *(int *)(param_1 + 8) = param_1 + 0x10;
  *(int *)(param_1 + 0x11e0) = param_1 + 0x10;
  *(int *)(param_1 + 0x380) = param_1 + 0x10;
  *(int *)(param_1 + 0xab0) = param_1 + 0x10;
  *(undefined1 *)(param_1 + 0x268) = 1;
  FUN_ram_0008b3de(param_1 + 0x264,0x4000);
  FUN_ram_0008b59a(param_1 + 0x264,L"Audio",5);
  *(undefined1 *)(param_1 + 0x38) = 2;
  FUN_ram_0008b3de(param_1 + 0x34,0x8000);
  FUN_ram_0008b59a(param_1 + 0x34,L"Audio",5);
  *(undefined1 *)(param_1 + 0x150) = 3;
  FUN_ram_0008b3de(param_1 + 0x14c,0x8000);
  FUN_ram_0008b59a(param_1 + 0x14c,L"SystemAudio",6);
  FUN_ram_0008dd90(param_1 + 0x10,param_1 + 0x264);
  FUN_ram_0008dd90(param_1 + 0x10,param_1 + 0x34);
  FUN_ram_0008dd90(param_1 + 0x10,param_1 + 0x14c);
  FUN_ram_0008dcb6(param_1 + 0x264,param_1 + 0x11dc);
  *(int *)(param_1 + 0x378) = param_1 + 0x10;
  FUN_ram_0008dcb6(param_1 + 0x34,param_1 + 0x37c);
  *(int *)(param_1 + 0x148) = param_1 + 0x10;
  FUN_ram_0008dcb6(param_1 + 0x14c,param_1 + 0xaac);
  *(int *)(param_1 + 0x260) = param_1 + 0x10;
  *(undefined1 *)(param_1 + 0x17) = 1;
  FUN_ram_0008ddc2(param_1 + 0x10,0x140);
  menu_set_cursor(param_1 + 0x10,2);
  return;
}


/* ---- disassembly ----
ram:0009d9c6  add -0x8,sp
ram:0009d9c8  st.w lp,0x4[sp]
ram:0009d9cc  st.w r29,0x0[sp]
ram:0009d9d0  mov r6,r29
ram:0009d9d2  movea 0x1268,r29,r6
ram:0009d9d6  movea 0x21,r0,r7
ram:0009d9da  mov 0x0,r8
ram:0009d9dc  jarl 0x0008b558,lp
ram:0009d9e0  mov 0x1,r17
ram:0009d9e2  st.b r17,0x1278[r29]
ram:0009d9e6  mov 0xd,r16
ram:0009d9e8  st.b r16,0x1279[r29]
ram:0009d9ec  movea 0x1490,r29,r6
ram:0009d9f0  mov 0x0,r7
ram:0009d9f2  jarl 0x0008b3de,lp
ram:0009d9f6  movea 0x1490,r29,r6
ram:0009d9fa  mov 0xd,r7
ram:0009d9fc  mov 0x2,r8
ram:0009d9fe  jarl 0x0008b536,lp
ram:0009da02  movea 0x1490,r29,r6
ram:0009da06  mov 0xda10c,r7
ram:0009da0c  mov 0xe,r8
ram:0009da0e  jarl 0x0008bce6,lp
ram:0009da12  mov 0x4,r15
ram:0009da14  st.b r15,0x1280[r29]
ram:0009da18  movea 0x127c,r29,r6
ram:0009da1c  mov 0x0,r7
ram:0009da1e  jarl 0x0008b3de,lp
ram:0009da22  movea 0x127c,r29,r6
ram:0009da26  mov 0xc,r7
ram:0009da28  movea 0x20,r0,r8
ram:0009da2c  jarl 0x0008b536,lp
ram:0009da30  movea 0x7d0,r0,r14
ram:0009da34  st.w r14,0x148c[r29]
ram:0009da38  movea 0x37c,r29,r6
ram:0009da3c  jarl 0x0009d170,lp
ram:0009da40  movea 0xaac,r29,r6
ram:0009da44  jarl 0x0009d47c,lp
ram:0009da48  movea 0x16,r0,r13
ram:0009da4c  st.b r13,0x11e8[r29]
ram:0009da50  movea 0x11dc,r29,r6
ram:0009da54  mov 0x0,r7
ram:0009da56  jarl 0x0008e8dc,lp
ram:0009da5a  mov 0xd,r12
ram:0009da5c  st.b r12,0x4[r29]
ram:0009da60  movea 0x10,r29,r11
ram:0009da64  st.w r11,0x8[r29]
ram:0009da68  movea 0x10,r29,r10
ram:0009da6c  st.w r10,0x11e0[r29]
ram:0009da70  movea 0x10,r29,r17
ram:0009da74  st.w r17,0x380[r29]
ram:0009da78  movea 0x10,r29,r16
ram:0009da7c  st.w r16,0xab0[r29]
ram:0009da80  mov 0x1,r15
ram:0009da82  st.b r15,0x268[r29]
ram:0009da86  movea 0x264,r29,r6
ram:0009da8a  movea 0x4000,r0,r7
ram:0009da8e  jarl 0x0008b3de,lp
ram:0009da92  movea 0x264,r29,r6
ram:0009da96  mov 0xda134,r7
ram:0009da9c  mov 0x5,r8
ram:0009da9e  jarl 0x0008b59a,lp
ram:0009daa2  mov 0x2,r14
ram:0009daa4  st.b r14,0x38[r29]
ram:0009daa8  movea 0x34,r29,r6
ram:0009daac  ori 0x8000,r0,r7
ram:0009dab0  jarl 0x0008b3de,lp
ram:0009dab4  movea 0x34,r29,r6
ram:0009dab8  mov 0xda134,r7
ram:0009dabe  mov 0x5,r8
ram:0009dac0  jarl 0x0008b59a,lp
ram:0009dac4  mov 0x3,r13
ram:0009dac6  st.b r13,0x150[r29]
ram:0009daca  movea 0x14c,r29,r6
ram:0009dace  ori 0x8000,r0,r7
ram:0009dad2  jarl 0x0008b3de,lp
ram:0009dad6  movea 0x14c,r29,r6
ram:0009dada  mov 0xda128,r7
ram:0009dae0  mov 0x6,r8
ram:0009dae2  jarl 0x0008b59a,lp
ram:0009dae6  movea 0x10,r29,r6
ram:0009daea  movea 0x264,r29,r7
ram:0009daee  jarl 0x0008dd90,lp
ram:0009daf2  movea 0x10,r29,r6
ram:0009daf6  movea 0x34,r29,r7
ram:0009dafa  jarl 0x0008dd90,lp
ram:0009dafe  movea 0x10,r29,r6
ram:0009db02  movea 0x14c,r29,r7
ram:0009db06  jarl 0x0008dd90,lp
ram:0009db0a  movea 0x264,r29,r6
ram:0009db0e  movea 0x11dc,r29,r7
ram:0009db12  jarl 0x0008dcb6,lp
ram:0009db16  movea 0x10,r29,r12
ram:0009db1a  st.w r12,0x378[r29]
ram:0009db1e  movea 0x34,r29,r6
ram:0009db22  movea 0x37c,r29,r7
ram:0009db26  jarl 0x0008dcb6,lp
ram:0009db2a  movea 0x10,r29,r11
ram:0009db2e  st.w r11,0x148[r29]
ram:0009db32  movea 0x14c,r29,r6
ram:0009db36  movea 0xaac,r29,r7
ram:0009db3a  jarl 0x0008dcb6,lp
ram:0009db3e  movea 0x10,r29,r10
ram:0009db42  st.w r10,0x260[r29]
ram:0009db46  mov 0x1,r17
ram:0009db48  st.b r17,0x17[r29]
ram:0009db4c  movea 0x10,r29,r6
ram:0009db50  movea 0x140,r0,r7
ram:0009db54  jarl 0x0008ddc2,lp
ram:0009db58  movea 0x10,r29,r6
ram:0009db5c  mov 0x2,r7
ram:0009db5e  jarl 0x0008ddda,lp
ram:0009db62  ld.w 0x4[sp],lp
ram:0009db66  ld.w 0x0[sp],r29
ram:0009db6a  add 0x8,sp
ram:0009db6c  jmp [lp]
*/

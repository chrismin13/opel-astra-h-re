// FUN_ram_0009e790 @ ram:0009e790  (424 bytes)

void FUN_ram_0009e790(int param_1)

{
  FUN_ram_0008bf1e(param_1 + 0x1268,0x21,0);
  *(undefined1 *)(param_1 + 0x1278) = 1;
  *(undefined1 *)(param_1 + 0x1279) = 0xd;
  FUN_ram_0008bda4(param_1 + 0x1490,0);
  FUN_ram_0008befc(param_1 + 0x1490,0xd,2);
  FUN_ram_0008c6ac(param_1 + 0x1490,L"Audio SettingsSystemAudio",0xe);
  *(undefined1 *)(param_1 + 0x1280) = 4;
  FUN_ram_0008bda4(param_1 + 0x127c,0);
  FUN_ram_0008befc(param_1 + 0x127c,0xc,0x20);
  *(undefined4 *)(param_1 + 0x148c) = 2000;
  FUN_ram_0009df3a(param_1 + 0x37c);
  FUN_ram_0009e246(param_1 + 0xaac);
  *(undefined1 *)(param_1 + 0x11e8) = 0x16;
  FUN_ram_0008f2a2(param_1 + 0x11dc,0);
  *(undefined1 *)(param_1 + 4) = 0xd;
  *(int *)(param_1 + 8) = param_1 + 0x10;
  *(int *)(param_1 + 0x11e0) = param_1 + 0x10;
  *(int *)(param_1 + 0x380) = param_1 + 0x10;
  *(int *)(param_1 + 0xab0) = param_1 + 0x10;
  *(undefined1 *)(param_1 + 0x268) = 1;
  FUN_ram_0008bda4(param_1 + 0x264,0x4000);
  FUN_ram_0008bf60(param_1 + 0x264,L"Audio",5);
  *(undefined1 *)(param_1 + 0x38) = 2;
  FUN_ram_0008bda4(param_1 + 0x34,0x8000);
  FUN_ram_0008bf60(param_1 + 0x34,L"Audio",5);
  *(undefined1 *)(param_1 + 0x150) = 3;
  FUN_ram_0008bda4(param_1 + 0x14c,0x8000);
  FUN_ram_0008bf60(param_1 + 0x14c,L"SystemAudio",6);
  FUN_ram_0008e756(param_1 + 0x10,param_1 + 0x264);
  FUN_ram_0008e756(param_1 + 0x10,param_1 + 0x34);
  FUN_ram_0008e756(param_1 + 0x10,param_1 + 0x14c);
  FUN_ram_0008e67c(param_1 + 0x264,param_1 + 0x11dc);
  *(int *)(param_1 + 0x378) = param_1 + 0x10;
  FUN_ram_0008e67c(param_1 + 0x34,param_1 + 0x37c);
  *(int *)(param_1 + 0x148) = param_1 + 0x10;
  FUN_ram_0008e67c(param_1 + 0x14c,param_1 + 0xaac);
  *(int *)(param_1 + 0x260) = param_1 + 0x10;
  *(undefined1 *)(param_1 + 0x17) = 1;
  FUN_ram_0008e788(param_1 + 0x10,0x140);
  menu_set_cursor(param_1 + 0x10,2);
  return;
}


/* ---- disassembly ----
ram:0009e790  add -0x8,sp
ram:0009e792  st.w lp,0x4[sp]
ram:0009e796  st.w r29,0x0[sp]
ram:0009e79a  mov r6,r29
ram:0009e79c  movea 0x1268,r29,r6
ram:0009e7a0  movea 0x21,r0,r7
ram:0009e7a4  mov 0x0,r8
ram:0009e7a6  jarl 0x0008bf1e,lp
ram:0009e7aa  mov 0x1,r17
ram:0009e7ac  st.b r17,0x1278[r29]
ram:0009e7b0  mov 0xd,r16
ram:0009e7b2  st.b r16,0x1279[r29]
ram:0009e7b6  movea 0x1490,r29,r6
ram:0009e7ba  mov 0x0,r7
ram:0009e7bc  jarl 0x0008bda4,lp
ram:0009e7c0  movea 0x1490,r29,r6
ram:0009e7c4  mov 0xd,r7
ram:0009e7c6  mov 0x2,r8
ram:0009e7c8  jarl 0x0008befc,lp
ram:0009e7cc  movea 0x1490,r29,r6
ram:0009e7d0  mov 0xdb384,r7
ram:0009e7d6  mov 0xe,r8
ram:0009e7d8  jarl 0x0008c6ac,lp
ram:0009e7dc  mov 0x4,r15
ram:0009e7de  st.b r15,0x1280[r29]
ram:0009e7e2  movea 0x127c,r29,r6
ram:0009e7e6  mov 0x0,r7
ram:0009e7e8  jarl 0x0008bda4,lp
ram:0009e7ec  movea 0x127c,r29,r6
ram:0009e7f0  mov 0xc,r7
ram:0009e7f2  movea 0x20,r0,r8
ram:0009e7f6  jarl 0x0008befc,lp
ram:0009e7fa  movea 0x7d0,r0,r14
ram:0009e7fe  st.w r14,0x148c[r29]
ram:0009e802  movea 0x37c,r29,r6
ram:0009e806  jarl 0x0009df3a,lp
ram:0009e80a  movea 0xaac,r29,r6
ram:0009e80e  jarl 0x0009e246,lp
ram:0009e812  movea 0x16,r0,r13
ram:0009e816  st.b r13,0x11e8[r29]
ram:0009e81a  movea 0x11dc,r29,r6
ram:0009e81e  mov 0x0,r7
ram:0009e820  jarl 0x0008f2a2,lp
ram:0009e824  mov 0xd,r12
ram:0009e826  st.b r12,0x4[r29]
ram:0009e82a  movea 0x10,r29,r11
ram:0009e82e  st.w r11,0x8[r29]
ram:0009e832  movea 0x10,r29,r10
ram:0009e836  st.w r10,0x11e0[r29]
ram:0009e83a  movea 0x10,r29,r17
ram:0009e83e  st.w r17,0x380[r29]
ram:0009e842  movea 0x10,r29,r16
ram:0009e846  st.w r16,0xab0[r29]
ram:0009e84a  mov 0x1,r15
ram:0009e84c  st.b r15,0x268[r29]
ram:0009e850  movea 0x264,r29,r6
ram:0009e854  movea 0x4000,r0,r7
ram:0009e858  jarl 0x0008bda4,lp
ram:0009e85c  movea 0x264,r29,r6
ram:0009e860  mov 0xdb3ac,r7
ram:0009e866  mov 0x5,r8
ram:0009e868  jarl 0x0008bf60,lp
ram:0009e86c  mov 0x2,r14
ram:0009e86e  st.b r14,0x38[r29]
ram:0009e872  movea 0x34,r29,r6
ram:0009e876  ori 0x8000,r0,r7
ram:0009e87a  jarl 0x0008bda4,lp
ram:0009e87e  movea 0x34,r29,r6
ram:0009e882  mov 0xdb3ac,r7
ram:0009e888  mov 0x5,r8
ram:0009e88a  jarl 0x0008bf60,lp
ram:0009e88e  mov 0x3,r13
ram:0009e890  st.b r13,0x150[r29]
ram:0009e894  movea 0x14c,r29,r6
ram:0009e898  ori 0x8000,r0,r7
ram:0009e89c  jarl 0x0008bda4,lp
ram:0009e8a0  movea 0x14c,r29,r6
ram:0009e8a4  mov 0xdb3a0,r7
ram:0009e8aa  mov 0x6,r8
ram:0009e8ac  jarl 0x0008bf60,lp
ram:0009e8b0  movea 0x10,r29,r6
ram:0009e8b4  movea 0x264,r29,r7
ram:0009e8b8  jarl 0x0008e756,lp
ram:0009e8bc  movea 0x10,r29,r6
ram:0009e8c0  movea 0x34,r29,r7
ram:0009e8c4  jarl 0x0008e756,lp
ram:0009e8c8  movea 0x10,r29,r6
ram:0009e8cc  movea 0x14c,r29,r7
ram:0009e8d0  jarl 0x0008e756,lp
ram:0009e8d4  movea 0x264,r29,r6
ram:0009e8d8  movea 0x11dc,r29,r7
ram:0009e8dc  jarl 0x0008e67c,lp
ram:0009e8e0  movea 0x10,r29,r12
ram:0009e8e4  st.w r12,0x378[r29]
ram:0009e8e8  movea 0x34,r29,r6
ram:0009e8ec  movea 0x37c,r29,r7
ram:0009e8f0  jarl 0x0008e67c,lp
ram:0009e8f4  movea 0x10,r29,r11
ram:0009e8f8  st.w r11,0x148[r29]
ram:0009e8fc  movea 0x14c,r29,r6
ram:0009e900  movea 0xaac,r29,r7
ram:0009e904  jarl 0x0008e67c,lp
ram:0009e908  movea 0x10,r29,r10
ram:0009e90c  st.w r10,0x260[r29]
ram:0009e910  mov 0x1,r17
ram:0009e912  st.b r17,0x17[r29]
ram:0009e916  movea 0x10,r29,r6
ram:0009e91a  movea 0x140,r0,r7
ram:0009e91e  jarl 0x0008e788,lp
ram:0009e922  movea 0x10,r29,r6
ram:0009e926  mov 0x2,r7
ram:0009e928  jarl 0x0008e7a0,lp
ram:0009e92c  ld.w 0x4[sp],lp
ram:0009e930  ld.w 0x0[sp],r29
ram:0009e934  add 0x8,sp
ram:0009e936  jmp [lp]
*/

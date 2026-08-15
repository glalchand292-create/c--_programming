 string s ="abcdef";  // index - 0 1 2 3 4 5
    cout<<s<<endl;
    reverse(s.begin(),s.end()); // fedcba
    cout<<s<<endl;
    reverse(s.begin()+2,s.end()); // feabcd
    cout<<s<<endl;
    reverse(s.begin(),s.end()-1); // cbaefd
    cout<<s<<endl;
    reverse(s.begin()+2,s.begin()-1); // cbaefd
    cout<<s<<endl;